#include <stdio.h>
int main(void)
{
   int i, n, ch;
  
  printf("This program prints a table of squares.\n");
  printf("Enter number of entries in table: ");
  scanf("%d", &n);
  // 跳过由scanf放回的换行符
  getchar();

  for (i = 1; i <= n; i++) {
    printf("%10d%10d\n", i, i * i);
    if (i % 24 == 0) {
        printf("Press Enter to continue...");
        if ((ch = getchar()) != '\n')
            break;
    }
  }
  return 0;
}
