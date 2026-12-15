#include <stdio.h>

int main(void)
{
    int numbers[5][5] = {0};
    int column_sum[5] = {0};
    int row_sum[5] = {0};

    for (int i = 0; i < 5; i++) {
        printf("Enter row %d: ", i + 1);
        for (int j = 0; j < 5; j++) {
            scanf("%d", &numbers[i][j]);
            row_sum[i] += numbers[i][j];
        }
    }

    for (int j = 0; j < 5; j++)
        for (int i = 0; i < 5; i++)
            column_sum[j] += numbers[i][j];

    printf("Row totals: ");
    for (int i = 0; i < 5; i++)
        printf("%d ", row_sum[i]);
    
    printf("\nColumn totals: ");
    for (int i = 0; i < 5; i++)
        printf("%d ", column_sum[i]);

    return 0;
}
