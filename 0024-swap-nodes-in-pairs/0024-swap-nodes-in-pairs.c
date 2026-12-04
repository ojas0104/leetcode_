/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* swapPairs(struct ListNode* head) {
    struct ListNode *temp=head;
    struct ListNode  *i;
    if(temp ==NULL || temp->next==NULL ){
        i=temp;
    }
    else{
        i=temp->next;
    }
    struct ListNode *temp1;
    struct ListNode *prev=NULL;
    while(temp!=NULL && temp->next!=NULL){
        temp1=temp->next;
        if(prev!=NULL){
            prev->next=temp1;
        }
        temp->next=temp1->next;
        temp1->next=temp;
        prev=temp;
        temp=temp->next;
    }
    return i;
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna