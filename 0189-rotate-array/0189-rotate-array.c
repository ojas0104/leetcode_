void rotate(int* nums, int numsSize, int k) {

    int *n = (int*)malloc(numsSize * sizeof(int));

    k = k % numsSize;

    for (int i = 0; i < numsSize; i++) {
        n[(i + k) % numsSize] = nums[i];
    }

    for (int i = 0; i < numsSize; i++) {
        nums[i] = n[i];
    }
    free(n);
}


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna