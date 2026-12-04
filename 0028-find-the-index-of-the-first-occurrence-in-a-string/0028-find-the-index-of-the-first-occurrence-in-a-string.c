int strStr(char* haystack, char* needle) {
    int i=0;
    if(needle[0]=='\0'){
        return 0;
    }
    while(haystack[i]!='\0'){
        int j=0;
        if(haystack[i]==needle[0]){
        while(haystack[i+j]==needle[j]){
            j++;
            if(needle[j]=='\0'){
                return i;
            }
        }
    }
        i++;
    }
    return -1;
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna