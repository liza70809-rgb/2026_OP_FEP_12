#include <stdio.h>

int *get1(int a[], int n, int index)
{
    if (index < 0 || index >= n)
        return NULL;
    return &a[index];
}

int *get2(int a[12][12], int row, int col)
{
    if (row < 0 || row >= 12 || col < 0 || col >= 12)
        return NULL;
    return &a[row][col];
}

int main(void)
{
    int a[10];
    int matrix[12][12];

    for (int i = 0; i < 10; i++)
        a[i] = i;

    for (int i = 0; i < 12; i++)
        for (int j = 0; j < 12; j++)
            matrix[i][j] = i * 12 + j;

    int index, row, col;

    printf("Індекс елемента одновимірного масиву: ");
    scanf("%d", &index);

    int *p1 = get1(a, 10, index);
    if (p1)
        printf("Елемент: %d\n", *p1);
    else
        printf("Елемента немає\n");

    printf("Рядок і стовпець елемента матриці: ");
    scanf("%d %d", &row, &col);

    int *p2 = get2(matrix, row, col);
    if (p2)
        printf("Елемент: %d\n", *p2);
    else
        printf("Елемента немає\n");

    return 0;
}