#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void fill(int a[])
{
    for (int i = 0; i < 10; i++)
        a[i] = rand() % 100;
}

int main(void)
{
    srand(time(NULL));

    int a[10];
    fill(a);

    for (int i = 0; i < 10; i++)
        printf("%d ", a[i]);

    return 0;
}