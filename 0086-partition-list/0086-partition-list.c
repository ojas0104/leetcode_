struct ListNode* partition(struct ListNode* head, int x) {
    struct ListNode *head1 = NULL, *head2 = NULL;
    struct ListNode *heada = NULL, *headb = NULL;
    struct ListNode *temp = head, *next;

    while (temp != NULL) {
        next = temp->next;
        temp->next = NULL;

        if (temp->val < x) {
            if (head1 == NULL) {
                head1 = temp;
                heada = temp;
            } else {
                head1->next = temp;
                head1 = temp;
            }
        } else {
            if (head2 == NULL) {
                head2 = temp;
                headb = temp;
            } else {
                head2->next = temp;
                head2 = temp;
            }
        }

        temp = next;
    }

    if (heada == NULL)
        return headb;

    head1->next = headb;

    return heada;
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna