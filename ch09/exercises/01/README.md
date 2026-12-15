## Exercise 9.1
下列计算三角形面积的函数有两处错误，找出这些错误，并且说明修改它们的方法。（提示：公式中没有错误。）
```C
double triangle_area(double base, height)
double product;
{
  product = base * height;
  return product / 2;
}
```
## Solution
1. 将product定义移到`triangle_area`定义之前
2. 形式参数`height`没有类型
```C
double product;
double triangle_are(double base, double height)
{
    product = base * height;
    return product / 2;
}

