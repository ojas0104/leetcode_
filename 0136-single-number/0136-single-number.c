int singleNumber(int* nums, int numsSize) {
    int t=nums[0];
    int n=nums[0];
    for(int i=0;i<numsSize;i++){
        if(t<nums[i]){
            t=nums[i];
        }
        if(nums[i]<n){
            n=nums[i];
        }
    }
    int s=t-n+1;
    int *p=calloc(s,sizeof(int));
    for(int j=0;j<numsSize;j++){
        p[nums[j]-n]++;
    }
    for(int k=0;k<s;k++){
        if(p[k]==1){
            return (k+n);
        }
    }
    free (p);
    return 0;
}


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna