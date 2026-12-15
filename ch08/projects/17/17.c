#include <stdio.h>
#include <assert.h>

int main(void)
{
    int square[99][99] = {0};
    int size;
    printf("This program creates a magic square of a specified size. The size must be an odd number between 1 and 99. \n");
    printf("Enter size of magic square: ");
    scanf("%d", &size);

    assert(size >= 1 && size <= 99 && size % 2 == 1);

    int row = 0, column = size / 2;
    square[row][column] = 1;
    for (int i = 2; i <= size * size; i++) {
        int temp_row = row;
        row = (row - 1 + size) % size;
        int temp_column = column;
        column = (column + 1) % size;
        if (square[row][column] != 0) {
            row = (temp_row + 1) % size;
            column = temp_column;
        }
        square[row][column] = i;
    }

    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) 
                printf("%3d", square[i][j]);
        printf("\n");
    }

    return 0;
}


        
