## Exercise 9.10
编写函数，使得函数返回下列值。（假设 a和 n是形式参数，其中 a是 int类型数组，n是数组的长度。）
(a) 数组 a中最大的元素。
(b) 数组 a中所有元素的平均值。
(c) 数组 a中正数元素的数量。
## Solution
(a)
```C
int max(int a[], int n)
{
    int result = a[0];
    for (int i = 1; i < n; i++) {
        if (result < a[i])
            result = a[i];
    }

    return result;
}
```
(b)
```
int average(int a[], int n)
{
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += a[i];
    }

    return sum;
}
```
(c)
```
int positive_count(int a[], int n)
{
    int count = 0;
    for (int i = 0; i < n; i++) 
        if (a[i] > 0)
            count++;

    return count;
}

