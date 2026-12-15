## Exercise 9.4
编写函数 day_of_year(month, day, year)，使得函数返回由这三个参数确定的那一天是一年中的第几天（1~366 范围内的整数）。
## Solution
```C
int day_of_year(int month, int day, int year)
{
    int days = 
        {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int day_count = 0;
    for (int i = 0; i < month; i++)
        day_count += days[i];

    if (year % 4 == 0 && 
        (year % 100 != 0 || year % 400 == 0) &&
        month > 2)
        day_count++;

    return day_count + day;
}
```
