int majorityElement(int* nums, int numsSize) {
    int max = nums[0];
    int min = nums[0];
    for(int i = 1; i < numsSize; i++) {
        if(max < nums[i]) {
            max = nums[i];
        }
        if(min > nums[i]) {
            min = nums[i];
        }
    }

    int *p = calloc(max - min + 1, sizeof(int));
    for(int j = 0; j < numsSize; j++) {
        p[nums[j] - min]++;
    }
    for(int i = 0; i <= max - min; i++) {

        if(p[i] > numsSize / 2) {
            return i + min;
        }
    }
    return -1;
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna