## Exercise 9.18
编写递归版本的 gcd 函数（见练习题 3）。下面是用于计算 gcd(m, n)的策略：如果 n 为 0，那么返回 m；否则，递归地调用 gcd 函数，把 n 作为第一个实际参数进行传递，而把 m % n 作为第二个实际参数进行传递。
## Solution
```C
int gcd(int m, int n)
{
    if (n == 0)
        return m;
    else
        return gcd(n, m % n);
}
```
