int* shuffle(int* nums, int numsSize, int n, int* returnSize) {
    int* p = (int*)malloc(numsSize * sizeof(int));
    *returnSize = numsSize;
    for (int i=0;i<n;i++){
        p[2*i]=nums[i];
        p[2*i+1]=nums[i+n];
    }
*returnSize = numsSize;
return p;
}


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna