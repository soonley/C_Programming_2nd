## Exercise 11
为一个 8×8 的字符数组编写声明，数组名为 checker_board。然后用一个循环把下列数据写入数组（每个字符对应一个数组元素）： 
## Solution
```C
char checker_board[8][8];

for (int i = 0; i < 8; i++)
    for(int j = 0; j < 8; j++)
        if ((i + j) % 2 == 0)
            checker_board[i][j] = 'B';
        else 
            checker_board[i][j] = 'R';
```

