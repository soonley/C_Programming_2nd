## Exercise 9.11
编写下面的函数：
```
float compute_GPA(char grades[], int n);
```
其中 grades数组包含字母等级（A、B、C、D或 F，大小写皆可），n是数组的长度。函数应返回等级的平均值（假定 A=4，B=3，C=2，D=1，F=0）。
## Solution
```
float compute_GPA(char grades[], int n)
{
    float sum = 0;
    for (int i = 0; i < n; i++) {
        switch(toupper(grades[i])) {
            case 'A':
                sum += 4.0F;
                break;
            case 'B':
                sum += 3.0F;
                break;
            case 'C':
                sum += 2.0F;
                break;
            case 'D':
                sum += 1.0F;
            case 'F':
            default:
                break;
        }
    }

    return sum / n;
}
