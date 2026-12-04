int** transpose(int** matrix, int matrixSize,
                int* matrixColSize,
                int* returnSize,
                int** returnColumnSizes) {

    int m = matrixSize;
    int n = matrixColSize[0];

    int **ans = malloc(n * sizeof(int *));

    *returnColumnSizes = malloc(n * sizeof(int));

    for (int i = 0; i < n; i++) {
        ans[i] = malloc(m * sizeof(int));
        (*returnColumnSizes)[i] = m;

        for (int j = 0; j < m; j++) {
            ans[i][j] = matrix[j][i];
        }
    }

    *returnSize = n;

    return ans;
}