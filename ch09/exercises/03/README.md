## Exercise 9.3
编写函数 gcd(m, n)来计算整数 m和 n的最大公约数。（第 6 章的编程题 2 描述了计算最大公约数的Euclid 算法。）
## Solution
```C
int gcd(int m, int n)
{
    int remainer;
    while (n != 0) {
        remainer = m % n;
        m = n;
        n = remainer;
    }
}

