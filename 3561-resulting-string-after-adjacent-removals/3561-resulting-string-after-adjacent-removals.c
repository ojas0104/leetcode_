char* resultingString(char* s) {
    int n=strlen(s);
    char *stack=malloc((n+1)*sizeof(char));
    int j=0;
    stack[0]=s[j];
    for(int i=1;i<n;i++){
        int k=s[i];
        if(j>-1){
        int t=stack[j];
        if(k-t==1 ||k-t==-1 || k==97 && t==122 || k==122 && t==97){
            j--;
        }
        else{
            stack[++j]=s[i];
        }
    }
    
    else{
        stack[++j]=s[i];
    }
    }
    stack[++j]='\0';
    return stack;
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna