/**
 * Return an array of arrays of size *returnSize.
 * The sizes of the arrays are returned as *returnColumnSizes array.
 * Note: Both returned array and *columnSizes array must be malloced, assume caller calls free().
 */
int** generate(int numRows, int* returnSize, int** returnColumnSizes) {
    if (numRows==0){
        return 0;
    }
    else{
    int **triangle = malloc(numRows * sizeof(int *));
    for (int i = 0; i < numRows; i++) {
    triangle[i] = malloc((i + 1) * sizeof(int));
}
    triangle[0][0] = 1;
    for(int l=1;l<numRows;l++){
        for(int u=0;u<=l;u++){
            if(u==0||u==l){
                triangle[l][u]=1;
            }
            else{
                triangle[l][u]=triangle[l-1][u-1]+triangle[l-1][u];
            }
        }
    }
   *returnSize=numRows;
   *returnColumnSizes = malloc(numRows * sizeof(int));
   for (int i = 0; i < numRows; i++) {
    (*returnColumnSizes)[i] = i + 1;
}
   return triangle;
}
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna