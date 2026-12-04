int removeElement(int* nums, int numsSize, int val)
{
    for(int i = 0; i < numsSize; i++)
    {
        if(nums[i] == val)
        {
            for(int j = i; j < numsSize - 1; j++)
            {
                nums[j] = nums[j + 1];
            }
            numsSize--;
            i--;       
        }
    }

    return numsSize;
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna