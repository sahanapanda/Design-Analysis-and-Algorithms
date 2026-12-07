#include <stdio.h>

void Selection_Sort(int a[], int n, int i)
{
    if (i >= n-1)
        return;

    int min = i;

    for (int j = i+1; j < n; j++)
    {
        if (a[j] < a[min])
        {
            min = j;
        }
    }

    if (min != i)
    {
        int temp = a[i];
        a[i] = a[min];
        a[min] = temp;
    }

    Selection_Sort(a, n, i+1);
}

int main()
{
    int a[100], n;

    printf("Enter n: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    Selection_Sort(a, n, 0);

    printf("Sorted array:\n");

    for (int i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}
