int sumOfUnique(int* nums, int numsSize) {
    int max=nums[0];
    for(int i=0;i<numsSize;i++){
        if(max<nums[i]){
            max=nums[i];
        }
    }
    int *p=calloc(max+1, sizeof(int));
    for(int i=0;i<numsSize;i++){
        p[nums[i]]++;
    }
    int t=0;
    for(int k=0;k<=max;k++){
        if (p[k]==1){
            t=t+k;
        }
    }
    return t;

}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna