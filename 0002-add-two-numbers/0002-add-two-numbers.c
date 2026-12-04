struct ListNode* addTwoNumbers(struct ListNode* l1, struct ListNode* l2) {

    struct ListNode* temp = NULL;
    struct ListNode* head = NULL;
    int k = 0;

    while(l1 != NULL || l2 != NULL || k != 0) {

        struct ListNode *newNode = malloc(sizeof(struct ListNode));
        newNode->next = NULL;

        if(head == NULL) {
            head = newNode;
            temp = newNode;
        }
        else {
            temp->next = newNode;
            temp = newNode;
        }

        int a = 0;
        int b = 0;

        if(l1 != NULL)
            a = l1->val;

        if(l2 != NULL)
            b = l2->val;

        temp->val = a + b + k;

        if(temp->val >= 10) {
            k = 1;
            temp->val = temp->val - 10;
        }
        else {
            k = 0;
        }

        if(l1 != NULL)
            l1 = l1->next;

        if(l2 != NULL)
            l2 = l2->next;
    }

    return head;
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna