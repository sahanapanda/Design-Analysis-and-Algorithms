#include <stdio.h>
#include <string.h>

void Selection_Sort(char a[][100], int n)
{
    for (int i = 0; i < n-1; i++)
    {
        int min = i;

        for (int j = i+1; j < n; j++)
        {
            if (strcmp(a[j], a[min]) < 0)
            {
                min = j;
            }
        }

        if (min != i)
        {
            char temp[100];

            strcpy(temp, a[i]);
            strcpy(a[i], a[min]);
            strcpy(a[min], temp);
        }
    }
}

int main()
{
    char a[100][100];
    int n;

    printf("Enter n: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        scanf("%99s", a[i]);
    }

    Selection_Sort(a, n);

    printf("Sorted array:\n");

    for (int i = 0; i < n; i++)
    {
        printf("%s ", a[i]);
    }

    return 0;
}
