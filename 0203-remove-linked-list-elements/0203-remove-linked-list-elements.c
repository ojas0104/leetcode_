struct ListNode* removeElements(struct ListNode* head, int val) {
    struct ListNode *temp=head;
    struct ListNode *temp1;

    while(head!=NULL && head->val==val){
        temp=head;
        head=head->next;
        free(temp);
    }

    temp=head;

    while(temp!=NULL && temp->next!=NULL){
        if(temp->next->val==val){
            temp1=temp->next;
            temp->next=temp1->next;
            free(temp1);
        }
        else{
            temp=temp->next;
        }
    }

    return head;
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna