bool isPalindrome(int x) {
    if (x<0){
        return false;
    }
    long a=0;
    int y=x;
    while(y!=0){
        int b=y%10;
        a=a*10+b;
        y=y/10;
    }
    if (x==a){
        return true;
    }
    else{
        return false;
    }
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna