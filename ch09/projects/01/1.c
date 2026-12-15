#include <stdio.h>
#define LENGTH 20

void selection_sort(int a[], int n);

int main(void)
{
    int numbers[LENGTH] = {0};
    int count = 0;
    int ch;
    printf("Enter a list of integers to be stored: ");
    for (int i = 0; i < LENGTH; i++) {
        scanf("%d", &numbers[i]);
        count++;
        if ((ch = getchar()) == '\n')
            break;
    }

    selection_sort(numbers, count);

    printf("Sorted: ");
    for (int i = 0; i < count; i++)
        printf("%d ", numbers[i]);

    printf("\n");

    return 0;
}

void selection_sort(int a[], int n)
{
    if (n == 0) return;

    int largest = 0;
    for (int i = 1; i < n; i++) {
            if (a[i] > a[largest])
                largest = i;
        int temp = a[n-1];
        a[n-1] = a[largest];
        a[largest] = temp;
    }
    selection_sort(a, n - 1);
}
