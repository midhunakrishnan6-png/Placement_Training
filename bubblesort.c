#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int a[n];
    int m = n - 1;
    for (int i = 0; i<n; i++)
    {
        scanf("%d", &a[i]);
    }
    for (int i = 0; i < n-1; i++)
    {
        int swap = 0;
        for (int j = 0; j < m; j++)
        {
            if (a[j] > a[j + 1])
            {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
                swap++;
            }
        }
        m--;
        if (swap == 0)
        {
            break;
        }
    }
    for (int i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }
}