## Exercise 9.17
请重新编写 fact函数，使得编写后的函数不再有递归。
## Solution
```
int fact(int n)
{
    int result = 1;
    for (int i = 2; i <= n; i++)
        result *= i;

    return result;
}
```
