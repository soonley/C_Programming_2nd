## Exercise 9.14
如果数组 a 中有任一元素的值为 0，那么下列函数返回 true；如果数组 a 的所有元素都是非零的，则函数返回 false。可惜的是，此函数有错误。请找出错误并且说明修改它的方法。
```
bool has_zero(int a[], int n)
{
  int i;

  for (i = 0;  i < n;  i++)
    if (a[i] == 0)
      return true;
    else
      return false;
}
```
## Solution
```
bool has_zero(int a[], int n)
{
  int i;

  for (i = 0;  i < n;  i++)
    if (a[i] == 0)
      return true;

  return false;
}
```
`return false`语句应该放在`for`循环外，整个函数遍历之后才能返回`false`

