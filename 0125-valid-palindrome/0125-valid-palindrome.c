bool isPalindrome(char* s) {

    int low = 0;
    int n = 0;

    while(s[n] != '\0') {
        n++;
    }

    int high = n - 1;

    while(high > low) {

        if(!((s[high] >= 65 && s[high] <= 90) ||
             (s[high] >= 97 && s[high] <= 122) ||
             (s[high] >= 48 && s[high] <= 57))) {

            high--;
            continue;
        }

        if(!((s[low] >= 65 && s[low] <= 90) ||
             (s[low] >= 97 && s[low] <= 122) ||
             (s[low] >= 48 && s[low] <= 57))) {

            low++;
            continue;
        }

        if(s[high] == s[low]) {
            high--;
            low++;
        }
        else if((s[high] >= 'A' && s[high] <= 'Z') &&
                s[high] + 32 == s[low]) {

            high--;
            low++;
        }
        else if((s[low] >= 'A' && s[low] <= 'Z') &&
                s[low] + 32 == s[high]) {

            high--;
            low++;
        }
        else {
            return false;
        }
    }

    return true;
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna