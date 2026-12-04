bool containsDuplicate(int* nums, int numsSize) {
    int n=0,x=0;
    for(int i=0;i<numsSize;i++){
        if(x>nums[i]){
            x=nums[i];
        }
        if(n<nums[i]){
            n=nums[i];
        }
    }
    int *f=calloc((-x+n+1),sizeof(int));
    for(int i=0;i<numsSize;i++){
        f[nums[i]-x]++;
        if(f[nums[i]-x]>1){
            return true;
        }
    }
    return false;
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna