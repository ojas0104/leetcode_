int removeDuplicates(int* nums, int numsSize) {
    int *p=calloc(numsSize,sizeof(int));
    int l=0;
    for(int j=0;j<numsSize;j++){
        if(l==0 || nums[j]!=p[l-1]){
            p[l]=nums[j];
            l++;
        }
    }
     for(int i = 0; i < l; i++) {
        nums[i] = p[i];
    }

    free(p);
    return l;
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna