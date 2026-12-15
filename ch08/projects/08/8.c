#include <stdio.h>
#include <limits.h>

int main(void)
{
    int numbers[5][5] = {0};

    for (int i = 0; i < 5; i++) {
        printf("Enter student %d: ", i + 1);
        for (int j = 0; j < 5; j++) {
            scanf("%d", &numbers[i][j]);
        }
    }

    for (int i = 0; i < 5; i++) {
        int sum = 0;
        for (int j = 0; j < 5; j++) {
            sum += numbers[i][j];
        }
        printf("Student %d: total %d, average %d\n", i+1, sum, sum / 5);
    }

    for (int j = 0; j < 5; j++) {
        int lowest = numbers[0][j], high = numbers[0][j], sum = 0;
        for (int i = 1; i < 5; i++) {
             sum += numbers[i][j];
             if (numbers[i][j] > high)
                 high = numbers[i][j];
             if (numbers[i][j] < lowest)
                 lowest = numbers[i][j];
        }
        printf("Course %d: average %d, high %d, lowest %d\n", j + 1, sum / 5, high, lowest);
    }

    return 0;
}
