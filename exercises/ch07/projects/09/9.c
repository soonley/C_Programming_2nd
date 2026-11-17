#include <stdio.h>
#include <ctype.h>

int main(void)
{
    int hours, minutes;
    char ap = 0, m = 0;
    printf("Enter a 12-hour time: ");
    scanf("%d:%d %c%c", &hours, &minutes, &ap, &m);

    if (ap == 'P' && hours != 12) {
        hours += 12;
    }
    if (ap == 'A' && hours == 12)
        hours = 0;

    printf("Equivalent 24-hour time: %.2d:%.2d\n", hours, minutes);

    return 0;
}

