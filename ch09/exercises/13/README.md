## Exercise 9.13
编写下面的函数，对棋盘位置求值：
```
int evaluate_position(char board[8][8]);
```
`board`表示棋盘上方格的配置，其中字母`K、Q、R、B、N、P`表示白色的方格，字母`k、q、r、b、n、p`表示黑色的方格。`evaluate_position`应计算出白色方格的和`（Q=9，R=5，B=3，N=3，P=1）`,并按类似的方法计算出黑色方格的和，然后返回这两个数的差。如果白子占优则返回值为正数，如果黑子占优则返回值为负数。
## Solution
```
int evaluate_position(char board[8][8])
{
    int white = 0;
    int black = 0;
    for (int i = 0; i < 8; i++)
        for (int j = 0; j < 8; j++) {
            switch(board[i][j]) {
                case 'Q':
                    white += 9;
                    break;
                case 'q':
                    black += 9;
                    break;
                case 'R':
                    white += 5;
                    break;
                case 'r':
                    black += 5;
                    break;
                case 'B':
                    white += 3;
                    break;
                case 'b':
                    black += 3;
                    break;
                case 'N':
                    white += 3;
                    break;
                case 'n':
                    black += 3;
                    break;
                case 'P':
                    white += 1;
                    break;
                case 'p':
                    black += 1;
                    break;
            }
        }

    return white - black;
}
