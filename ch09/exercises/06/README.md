## Exercise 9.6
编写函数 digit(n, k)，使得函数返回正整数 n中的第 k位数字（从右边算起）。例如，digit(829, 1)返回 9，digit(829, 2)返回 2，digit(829, 3)返回 8。如果 k 大于 n 所含有的数字个数，那么函数返回 0。 
## Solution
```C
int digit(int n, int k)
{
    for (int i = 1; i < k; i++)
        n /= 10;

    return n % 10;
}

