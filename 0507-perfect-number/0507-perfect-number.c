bool checkPerfectNumber(int num) {
    int x=num;
    int c=0;
    for(int i=1;i<(num/2)+1;i++){
        if(x%i==0){
            c=c+i;
        }
    }
    if (c==num){
        return true;
    }
    else {
        return false;
    }
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna