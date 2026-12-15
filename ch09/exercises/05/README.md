## Exercise 9.5
编写函数 num_digits(n)，使得函数返回正整数 n 中数字的个数。提示：为了确定 n 中数字的个数，把这个数反复除以 10，当 n达到 0 时，除法运算的次数表明了 n最初拥有的数字的个数。
## Solution
```C
int num_digits(int n)
{
    int digit_count = 0;

    while (n > 0) {
        n /= 10;
        digit_count++;
    }

    return 0;
}
```
