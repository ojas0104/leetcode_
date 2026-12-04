/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* mergeTwoLists(struct ListNode* list1, struct ListNode* list2) {
    struct ListNode *temp,*head;
    if(list1==NULL){
        return list2;
    }
    if(list2==NULL){
        return list1;
    }
    if(list1->val>=list2->val){
        head=list2;
        list2=list2->next;
    }
    else{
        head=list1;
        list1=list1->next;
    }
    temp=head;
    while(list1!=NULL && list2!=NULL){
        if(list1->val>=list2->val ){
            temp->next=list2;
            temp=temp->next;
            list2=list2->next;
        }
        else if(list1->val<list2->val){
            temp->next=list1;
            temp=temp->next;
            list1=list1->next;
        }
        
    }
    if(list1==NULL){
            temp->next=list2;
            temp=temp->next;
            list2=list2->next;
        }
        else if (list2==NULL){
            temp->next=list1;
            temp=temp->next;
            list1=list1->next;
        }
    return head;
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna