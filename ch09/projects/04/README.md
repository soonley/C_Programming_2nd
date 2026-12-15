## Project 9.04
修改第 8 章的编程题 16，使其包含下列函数：
```C
void read_word(int counts[26]);
bool equal_array(int counts1[26], int counts2[26]);
```
`main`函数将调用`read_word`两次，每次用于读取用户输入的一个单词。读取单词时，`read_word`用单词中的字母更新`counts`数组，详见原题的描述。（main 将声明两个数组，每个数组用于一个单词。这些数组用于跟踪单词中每个字母出现的次数。）接下来，main 函数调用 equal_array 函数，以前面提到的两个数组作为参数。如果两个数组中的元素相同（表明这两个单词是变位词），equal_array返回 true，否则返回 false。
## Solution
See `4.c`
