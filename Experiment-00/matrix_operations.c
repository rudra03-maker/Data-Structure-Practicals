#include <stdio.h>

int main()
{
    int a[10][10], b[10][10], sum[10][10];
    int diff[10][10], product[10][10];
    int r1, c1, r2, c2;
    int i, j, k;

    printf("Enter rows and columns of first matrix: ");
    scanf("%d %d", &r1, &c1);

    printf("Enter elements of first matrix:\n");

    for(i = 0; i < r1; i++)
    {
        for(j = 0; j < c1; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Enter rows and columns of second matrix: ");
    scanf("%d %d", &r2, &c2);

    printf("Enter elements of second matrix:\n");

    for(i = 0; i < r2; i++)
    {
        for(j = 0; j < c2; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }

    // Matrix Addition and Subtraction
    if(r1 == r2 && c1 == c2)
    {
        printf("\nAddition of matrices:\n");

        for(i = 0; i < r1; i++)
        {
            for(j = 0; j < c1; j++)
            {
                sum[i][j] = a[i][j] + b[i][j];
                printf("%d ", sum[i][j]);
            }
            printf("\n");
        }

        printf("\nSubtraction of matrices:\n");

        for(i = 0; i < r1; i++)
        {
            for(j = 0; j < c1; j++)
            {
                diff[i][j] = a[i][j] - b[i][j];
                printf("%d ", diff[i][j]);
            }
            printf("\n");
        }
    }
    else
    {
        printf("\nAddition and subtraction are not possible.\n");
    }

    // Matrix Multiplication
    if(c1 == r2)
    {
        printf("\nMultiplication of matrices:\n");

        for(i = 0; i < r1; i++)
        {
            for(j = 0; j < c2; j++)
            {
                product[i][j] = 0;

                for(k = 0; k < c1; k++)
                {
                    product[i][j] += a[i][k] * b[k][j];
                }

                printf("%d ", product[i][j]);
            }
            printf("\n");
        }
    }
    else
    {
        printf("\nMatrix multiplication is not possible.\n");
    }

    return 0;
}