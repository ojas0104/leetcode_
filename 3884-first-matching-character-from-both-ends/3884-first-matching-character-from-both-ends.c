int firstMatchingIndex(char* s) {
    int l=strlen(s);
    for(int i=0;i<l;i++){
        if (s[i]==s[l-i-1]){
            return i;
        }
    }
    return -1;
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna