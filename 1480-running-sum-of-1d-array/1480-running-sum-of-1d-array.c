/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* runningSum(int* nums, int numsSize, int* returnSize) {
    int i=0,t=0;
    int *h=(int*)malloc(numsSize*sizeof(int));
    for(int i=0;i<numsSize;i++){
        t=t+nums[i];
        h[i]=t;
    }
    *returnSize=numsSize;
    return h;
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna