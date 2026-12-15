#include <stdbool.h> /* C99 only */ 
#include <stdio.h> 
 
int main(void) 
{ 
  bool digit_seen[10] = {false}; 
  int digit; 
  long n; 
  int ch;
 
  do {
      printf("Enter a number: "); 
      scanf("%ld", &n); 
        printf("\n%d\n", n);
      while (n > 0) { 
        digit = n % 10; 
        if (digit_seen[digit]) 
          break; 
        digit_seen[digit] = true; 
        n /= 10; 
      } 
     
      if (n > 0) 
        printf("Repeated digit\n"); 
      else 
        printf("No repeated digit\n"); 

      printf("Continue? (0 or less than 0) ");
      scanf("%d", &ch);
      
      for (int i = 0; i < sizeof(digit_seen) / sizeof(digit_seen[0]); i++)
        digit_seen[i] = false;
  } while (ch > 0);
  return 0; 
}
