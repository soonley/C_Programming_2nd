## Exercise 9.16
请采用精简 power函数的方法来简化 fact函数。
## Solution
```
int fact(int n)
{
    return n <= 1 ? 1 : fact(n - 1);
}
```

