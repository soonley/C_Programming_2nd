#include <stdio.h>
#include <assert.h>

void create_magic_square(int n, int magic_square[99][99])
{
    int row = 0, column = n / 2;
    magic_square[row][column] = 1;
    for (int i = 2; i <= n * n; i++) {
        int temp_row = row;
        row = (row - 1 + n) % n;
        int temp_column = column;
        column = (column + 1) % n;
        if (magic_square[row][column] != 0) {
            row = (temp_row + 1) % n;
            column = temp_column;
        }
        magic_square[row][column] = i;
    }
}
void print_magic_square(int n, int magic_square[99][99])
{
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) 
                printf("%3d", magic_square[i][j]);
        printf("\n");
    }
}
int main(void)
{
    int square[99][99] = {0};
    int size;
    printf("This program creates a magic square of a specified size. The size must be an odd number between 1 and 99. \n");
    printf("Enter size of magic square: ");
    scanf("%d", &size);

    assert(size >= 1 && size <= 99 && size % 2 == 1);

    create_magic_square(size, square);
    print_magic_square(size, square);

    return 0;
}


        
