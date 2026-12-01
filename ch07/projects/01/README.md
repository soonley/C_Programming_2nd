## Project 7.01
如果 i * i 超出了 int 类型的最大取值，那么 6.3 节的程序 square2.c 将失败（通常会显示奇怪的答案）。运行该程序，并确定导致失败的 n 的最小值。尝试把变量 i 的类型改成 short 并再次运行该程序。（不要忘记更新 printf函数调用中的转换说明！）然后尝试将其改成 long。从这些实验中，你能总结出在你的机器上用于存储整数类型的位数是多少吗？ 
## Solution
> short int values are usually stored in 16 bits, causing failure at 182. int and long int values are usually stored in 32 bits, with failure occurring at 46341. 
> [7.1](http://knking.com/books/c2/answers/c7.html)
书中给出的答案提到`short int`类型会在`n=182`时失败，但是实际测试中`n`远远超出这个数值，原因是`7.4.1常规算术转换`。
二元运算符会对操作数进行**整值提升（integral promotion)**，把字符或短整数转换成`int`类型(保证没有一个操作数是字符类型或短整型）。因此`i*i`这个表达式计算时，实际上是把`i`转换为`int`类型然后进行计算。所以超过`182`也没有溢出。
