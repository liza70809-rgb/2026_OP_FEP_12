#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    srand(time(NULL));

    int a[20];
    int min, max;

    for (int i = 0; i < 20; i++)
        a[i] = rand() % 100;

    min = max = a[0];

    for (int i = 0; i < 20; i++)
    {
        if (a[i] < min)
            min = a[i];
        if (a[i] > max)
            max = a[i];
    }

    printf("Масив:\n");
    for (int i = 0; i < 20; i++)
        printf("%d ", a[i]);

    printf("\nМінімум: %d\n", min);
    printf("Максимум: %d\n", max);
    printf("Сума мінімуму і максимуму: %d\n", (min + max));

    return 0;
}