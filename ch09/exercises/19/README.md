## Exercise 9.19
思考下面这个“神秘”的函数：
```
void pb(int n)
{
  if (n != 0) {
    pb(n / 2);
    putchar('0' + n % 2);
  }
}
```
手动跟踪函数的执行。然后编写程序调用此函数，把用户输入的数传递给此函数。函数做了什么？
## Solution
```C
#include <stdio.h>

void pb(int n);

int main(void)
{
    int n;
    
    printf("Enter a number: ");
    scanf("%d", &n);

    printf("Output of pb: ");
    pb(n);
    printf("\n");

    return 0;
}

void pb(int n)
{
    if (n != 0) {
        pb(n / 2);
        putchar('0' + n % 2);
    }
}
```

