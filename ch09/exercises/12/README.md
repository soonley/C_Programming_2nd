## Exercise 9.12
编写下面的函数：
```
double inner_product(double a[], double b[], int n);
```
函数应返回 `a[0] * b[0] + a[1] * b[1] + ... + a[n-1] * b[n-1]`。
## Solution
```
double inner_product(double a[], double b[], int n)
{
    double sum = 0;
    for (int i = 0; i < n; i++) 
        sum += a[i] * b[i];

    return sum;
}
