## Exercise 1
前面讨论过，可以用表达式 sizeof(a) / sizeof(a[0])计算数组元素个数。表达式 sizeof(a) /sizeof(t)也可以完成同样的工作，其中 t 表示数组 a 中元素的类型，但我们认为这是一种较差的方法。这是为什么呢？
## Solution
`sizeof(a) / sizeof(t)`较差，因为如果数组改变类型后，`sizeof(t)`中的类型`t`也要改变，但是遗漏这处改动会造成计算数组元素错误。


