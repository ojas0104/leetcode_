int maximumWealth(int** accounts, int accountsSize, int* accountsColSize) {
    int max=0;
    int n=accountsSize;
    int m=accountsColSize[0];
    for(int i=0;i<n;i++){
            int c=0;
        for(int j=0;j<m;j++){
            c=c+accounts[i][j];
            if (c>max){
                max=c;
            }
        }
    }
    return max;
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna