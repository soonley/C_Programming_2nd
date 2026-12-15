## Exercise 9.7
假设函数 f有如下定义： 
```
int f(int a, int b) {...} 
```
那么下面哪些语句是合法的？（假设 i的类型为 int而 x的类型为 double。） 
(a) i = f(83, 12); 
(b) x = f(83, 12); 
(c) i = f(3.15, 9.28); 
(d) x = f(3.15, 9.28); 
(e) f(83, 12); 
## Solution
全部合法，(c) f的参数是`double`类型会被隐式转换为`int`，(d)参数类型`double`转换为`int`，f返回的`int`类型转换为`double`
