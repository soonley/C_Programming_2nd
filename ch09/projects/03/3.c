#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include <stdbool.h>

void generate_random_walk(char walk[10][10])
{
    int column = rand() % 10;
    int row = rand() % 10;

    char letter = 'A';
    for (int i = 0; i < 10; i++)
        for (int j = 0; j < 10; j++)
            board[i][j] = '.';
    board[row][column] = letter++;


    int direction[][2] = {
        {-1, 0}, // up
        {1, 0}, //down
        {0, -1}, // left
        {0, 1} // right
    };
    while(letter <= 'Z') {
        int valid_dir[4];
        int count = 0;

        for (int i = 0; i < 4; i++) {
            int r = row + direction[i][0];
            int c = column + direction[i][1];
            if (r < 10 && r >= 0 && c >=0 && c < 10 &&
                    board[r][c] == '.')
                valid_dir[count++] = i;
        }
        if (count == 0) break;

        int pick_dir = valid_dir[rand() % count];
        row += direction[pick_dir][0];
        column += direction[pick_dir][1];
        board[row][column] = letter++;
    }
}

void print_array(char walk[10][10])
{
    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 10; j++)
            printf("%c", board[i][j]);
        printf("\n");
    }
}



int main(void) {
    srand((unsigned)time(NULL));
    char board[10][10];

    generate_random_walk(board);
    print_array(board);


    return 0;
}
    
