## Exercise 9.15
下面这个（相当混乱的）函数找出三个数的中间数。重新编写函数，使得它只有一条`return`语句。
```
double median(double x, double y, double z)
{
  if (x <= y)
    if (y <= z) return y;
    else if (x <= z) return z;
    else return x;
  if (z <= y) return y;
  if (x <= z) return x;
  return z;
}
```
## Solution
```
double median(double x, double y, double z)
{
    double result;
  if (x <= y) {
    if (y <= z) result = y;
    else if (x <= z) result = z;
    else result x;
  }
  if (z <= y) result = y;
  if (x <= z) result = x;
  return z;
}
```

