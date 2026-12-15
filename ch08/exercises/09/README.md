## Exercise 9
利用练习题 8 中的数组，编写一段程序计算一个月的平均温度（对每月中的每天和每天中的每小时取平均）。
## Solution
```C
float temperature_readings[30][24] = {...};

float per_hour = 0.0f;
float per_day = 0.0f;
float sum_hour = 0.0f;
float sum_day = 0.0f;

// one month
for (int i  = 0; i < 30; i++) {
    for (int j = 0; j < 24; j++) {
        sum_hour += temperature_readings[i][j];
    }
    per_hour = sum_hour / 24;
    sum_day += per_hour;
}
per_day = sum_day / 30;
```


