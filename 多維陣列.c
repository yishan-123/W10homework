
#include <stdio.h>

#define ROWA 2
#define COLA 4
#define ROWB COLA
#define COLB 5
#define ROWC ROWA
#define COLC COLB

int main(void)
{
    int A[ROWA][COLA], B[ROWB][COLB];
    int C[ROWC][COLC];

    printf("輸入矩陣 A (2 x 4)元素:\n");
    for (int i = 0; i < ROWA; i++)
        for (int j = 0; j < COLA; j++)
            scanf("%d", &A[i][j]);

    printf("輸入矩陣 B (4 x 5)元素:\n");
    for (int i = 0; i < ROWB; i++)
        for (int j = 0; j < COLB; j++)
            scanf("%d", &B[i][j]);

    for (int i = 0; i < ROWC; i++)
        for (int j = 0; j < COLC; j++)
            C[i][j] = 0;

    for (int i = 0; i < ROWC; i++)
        for (int j = 0; j < COLC; j++)
            for (int k = 0; k < COLA; k++)
                C[i][j] += A[i][k] * B[k][j];

    printf("\n矩陣 C = A x B (2 x 5):\n");

    for (int i = 0; i < ROWC; i++)
    {
        printf("row%d -> ", i + 1);

        for (int j = 0; j < COLC; j++)
        {
            printf("%d", C[i][j]);

            if (j < COLC - 1)
                printf(", ");
        }

        printf("\n");
    }

    return 0;
}

