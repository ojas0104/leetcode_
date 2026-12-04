/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */
bool isSameTree(struct TreeNode* p, struct TreeNode* q) {
    if(p==NULL && q==NULL){
        return 1;
    }
    if(p==NULL && q!=NULL || q==NULL && p!=NULL){
        return 0;
    }
    if(p->val!=q->val){
        return 0;
    }
    return (isSameTree(p->right,q->right)) && (isSameTree(p->left,q->left));
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna