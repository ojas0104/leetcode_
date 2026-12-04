bool canConstruct(char* ransomNote, char* magazine) {
    int *p=calloc(26,sizeof(int));
    int *m=calloc(26,sizeof(int));
    int i=0;
    while(ransomNote[i]!='\0'){
        int t=ransomNote[i]-97;
        p[t]++;
        i++;
    }
    i=0;
    while(magazine[i]!='\0'){
        int t=magazine[i]-97;
        m[t]++;
        i++;
    }
    for(int i=0;i<26;i++){
        if(p[i]>m[i]){
            return false;
        }
    }
    return true;

}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna