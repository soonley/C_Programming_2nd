## Exercise 9.2
编写函数 check(x, y, n)：如果 x和 y都落在 0~n-1的闭区间内，那么函数返回 1；否则函数应该返回 0。假设 x、y和 n都是 int类型。
## Solution
```C
int check(int x, int y, int n)
{
    return (x >= 0 && x <= n - 1 && y >= 0 && y <= n - 1);
}
```

