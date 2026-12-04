bool isToeplitzMatrix(int** matrix, int matrixSize, int* matrixColSize) {
    int m=matrixSize;
    int n=matrixColSize[0];
    bool a= true;
    for(int i=0;i<m-1;i++){
        for(int j=0;j<n-1;j++){
        if(matrix[i][j]!=matrix[i+1][j+1]){
            a=false;
            break;
        }
    }
    if(a==false){
        break;
    }
    }
    return a;
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna