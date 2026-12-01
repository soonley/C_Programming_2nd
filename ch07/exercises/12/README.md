## Exercise 7.12
假设变量 i 是 int 类型，变量 f 是 float 类型，变量 d 是 double 类型，请解释在执行下列语句时发生了什么转换？
```
d = i + f;
```
## Solution
`i`被转换为`float`类型，然后`i + f`的值被转换为`double`, 存储到`d`

