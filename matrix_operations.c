#include <stdio.h>

void addMatrix(int r, int c, int a[r][c], int b[r][c])
{
    int sum[r][c];

    printf("\nMatrix Addition Result:\n");

    for(int i = 0; i < r; i++)
    {
        for(int j = 0; j < c; j++)
        {
            sum[i][j] = a[i][j] + b[i][j];
            printf("%d\t", sum[i][j]);
        }
        printf("\n");
    }
}

void multiplyMatrix(int r1, int c1, int a[r1][c1],
                    int r2, int c2, int b[r2][c2])
{
    if(c1 != r2)
    {
        printf("\nMatrix multiplication is not possible.\n");
        return;
    }

    int result[r1][c2];

    for(int i = 0; i < r1; i++)
    {
        for(int j = 0; j < c2; j++)
        {
            result[i][j] = 0;

            for(int k = 0; k < c1; k++)
            {
                result[i][j] += a[i][k] * b[k][j];
            }
        }
    }

    printf("\nMatrix Multiplication Result:\n");

    for(int i = 0; i < r1; i++)
    {
        for(int j = 0; j < c2; j++)
        {
            printf("%d\t", result[i][j]);
        }
        printf("\n");
    }
}

void transposeMatrix(int r, int c, int a[r][c])
{
    printf("\nTranspose Matrix:\n");

    for(int i = 0; i < c; i++)
    {
        for(int j = 0; j < r; j++)
        {
            printf("%d\t", a[j][i]);
        }
        printf("\n");
    }
}

int main()
{
    int r, c;

    printf("Enter rows and columns of matrices: ");
    scanf("%d %d", &r, &c);

    int matrix1[r][c];
    int matrix2[r][c];

    printf("\nEnter elements of Matrix 1:\n");
    for(int i = 0; i < r; i++)
    {
        for(int j = 0; j < c; j++)
        {
            scanf("%d", &matrix1[i][j]);
        }
    }

    printf("\nEnter elements of Matrix 2:\n");
    for(int i = 0; i < r; i++)
    {
        for(int j = 0; j < c; j++)
        {
            scanf("%d", &matrix2[i][j]);
        }
    }

    addMatrix(r, c, matrix1, matrix2);
    multiplyMatrix(r, c, matrix1, r, c, matrix2);
    transposeMatrix(r, c, matrix1);

    return 0;
}