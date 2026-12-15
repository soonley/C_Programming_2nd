#include <stdio.h>

int main(void)
{
    int hour, minute;
    printf("Enter a 24-hour time: ");
    scanf("%d:%d", &hour, &minute);

    int total_minutes = hour * 60 + minute;

    int departure[8] = {
        8 * 60, 9 * 60 + 43, 11 * 60 + 19,
        12 * 60 + 47, 14 * 60, 15 * 60 + 45,
        19 * 60, 21 * 60 + 45};
    int arriving[8] = {
        10 * 60 + 16, 11 * 60 + 52, 13 * 60 + 31,
        15 * 60, 16 * 60 + 8, 
        17 * 60 + 55, 21 * 60 + 20,
        23 * 60 + 58
    };

    int pick = 7;
    for (int i = 0; i < 7; i++) {
        if (total_minutes < (departure[i] + (departure[i+1] - departure[i]) / 2)) {
            pick = i;
            break;
        }
    }

    switch(pick) {
        case 0:
        printf("Closest departure time is 8:00 a.m., arriving at 10:16 a.m.\n");
        break;
        case 1:
        printf("Closest departure time is 9:43 a.m., arriving at 11:52 a.m.\n");
        break;
        case 2:
        printf("Closest departure time is 11:19 a.m., arriving at 1:31 p.m.\n");
        break;
        case 3:
        printf("Closest departure time is 12:47 p.m., arriving at 3:00  p.m.\n");
        break;
        case 4:
        printf("Closest departure time is 2:00 p.m., arriving at 4:08 p.m.\n");
        break;
        case 5:
        printf("Closest departure time is 3:45 p.m., arriving at 5:55 p.m.\n");
        break;
        case 6:
        printf("Closest departure time is 7:00 p.m., arriving at 9:20 p.m.\n");
        break;
        default:
        printf("Closest departure time is 9:45 p.m., arriving at 11:58 p.m.\n");
    }
    return 0;
}

