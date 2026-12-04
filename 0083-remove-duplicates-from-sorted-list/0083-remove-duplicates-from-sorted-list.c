/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* deleteDuplicates(struct ListNode* head) {
    struct ListNode *head1=head;
    
    if(head==NULL){
        return head;
    }

    if(head->next==NULL ){
        return head;
    }
    struct ListNode *head2=head->next;
    while(head1!=NULL && head1->next!=NULL){
        if(head1->val==head2->val){
            head1->next=head2->next;
            free(head2);
            head2=head1->next;
        }
        else{
        head1=head1->next;
        head2=head1->next;
        }
        
    }
    return head;
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna