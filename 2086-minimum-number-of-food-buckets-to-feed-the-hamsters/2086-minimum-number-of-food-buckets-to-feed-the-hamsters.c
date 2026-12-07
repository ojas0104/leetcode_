int minimumBuckets(char* hamsters) {
    int flag = 0;
    int n = strlen(hamsters);

    for (int i = 0; i < n; i++) {

        if (hamsters[i] == 'H') {

            if (i > 0 && hamsters[i-1] == '1') {
                continue;
            }

            if (i < n-1 && hamsters[i+1] == '.') {
                hamsters[i+1] = '1';
                flag++;
            }

            else if (i > 0 && hamsters[i-1] == '.') {
                hamsters[i-1] = '1';
                flag++;
            }

            else {
                return -1;
            }
        }
    }

    return flag;
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna