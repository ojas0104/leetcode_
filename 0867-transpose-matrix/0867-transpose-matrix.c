
 #include<stdlib.h>
int** transpose(int** matrix, int matrixSize, int* matrixColSize, int* returnSize, int** returnColumnSizes) {
    int n=matrixSize;
    int m=matrixColSize[0];
    int **arr = (int **)malloc(m* sizeof(int *));
    for(int i=0;i<m;i++){
        *(arr+i)=(int*)malloc(n*sizeof(int));
    }
    for (int i=0;i<n;i++){ 
        for(int j=0;j<m;j++){ 
             arr[j][i]=matrix[i][j]; 
             }
         }
 *returnColumnSizes = (int *)malloc(m * sizeof(int));
    for (int i = 0; i < m; i++) {
        (*returnColumnSizes)[i] = n;
    }
    *returnSize=m;
         return arr;
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna