## Project 9.03
修改第 8 章的编程题 9，使其包含下列函数：
```
void generate_random_walk(char walk[10][10]);
void print_array(char walk[10][10]);
```
`main` 函数首先调用 `generate_random_walk`，该函数把所有数组元素都初始化为字符'.'，然后将其中一些字符替换为 A~Z的字母，详见原题的描述。接着，main函数调用 `print_array`函数来显示数组。
## Solution
See `3.c`
