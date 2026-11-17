## Exercise 7.14
下列语句是否总是可以正确地计算出 f的小数部分（假设 f和 frac_part都是 float类型的变量）？
frac_part = f – (int) f;
如果不是，那么出了什么问题？
## Solution
如果`f`的值超出`int`类型可表达的最大值，那么计算会失败

