## Projects 9.05
修改第 8 章的编程题 17，使其包含下列函数：
```
void create_magic_square(int n, int magic_square[n][n]);
void print_magic_square(int n, int magic_square[n][n]);
```
 获得用户输入的数 n 之后，main 函数调用 create_magic_square 函数，另一个调用参数是在 main内部声明的 n×n 的数组。create_magic_square函数用 1, 2, …, n2 填充数组，如原题所述。接下来，main 函数调用 print_magic_square，按原题描述的格式显示数组。注意：如果你的编译器不支持变长数组，请把 main中的数组声明为 99×99 而不是 n×n，并使用下面的原型：
```
void create_magic_square(int n, int magic_square[99][99]);
void print_magic_square(int n, int magic_square[99][99]);
```
