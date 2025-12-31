#include <stdio.h>

void add(int a[10][10], int b[10][10], int r, int c)
{
    int sum[10][10];
    printf("\nAddition Result:\n");
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            sum[i][j] = a[i][j] + b[i][j];
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }
}

void multiply(int a[10][10], int b[10][10], int r1, int c1, int r2, int c2)
{
    int mul[10][10];
    printf("\nMultiplication Result:\n");
    for(int i=0;i<r1;i++)
    {
        for(int j=0;j<c2;j++)
        {
            mul[i][j] = 0;
            for(int k=0;k<c1;k++)
                mul[i][j] += a[i][k] * b[k][j];
            printf("%d ", mul[i][j]);
        }
        printf("\n");
    }
}

void transpose(int a[10][10], int r, int c)
{
    printf("\nTranspose:\n");
    for(int i=0;i<c;i++)
    {
        for(int j=0;j<r;j++)
            printf("%d ", a[j][i]);
        printf("\n");
    }
}

int main()
{
    int a[10][10], b[10][10], r, c, choice;

    printf("Enter rows and columns: ");
    scanf("%d%d", &r, &c);

    printf("Enter matrix A:\n");
    for(int i=0;i<r;i++)
        for(int j=0;j<c;j++)
            scanf("%d", &a[i][j]);

    printf("Enter matrix B:\n");
    for(int i=0;i<r;i++)
        for(int j=0;j<c;j++)
            scanf("%d", &b[i][j]);

    printf("\n1. Addition\n2. Multiplication\n3. Transpose of A\nEnter choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1: add(a, b, r, c); break;
        case 2: multiply(a, b, r, c, r, c); break;
        case 3: transpose(a, r, c); break;
        default: printf("Invalid Choice");
    }

    return 0;
}
