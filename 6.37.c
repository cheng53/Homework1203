#include <stdio.h>
#include <stdlib.h>

int recursiveMaximum(const int a[], int size);

int main(void)
{
    const int SIZE = 8;
    int data[8] = { 3, 17, 5, 9, 12, 4, 25, 1 };

    int max = recursiveMaximum(data, SIZE);

    printf("Maximum value is %d\n", max);

    system("pause");
    return 0;
}

int recursiveMaximum(const int a[], int size)
{
    if (size == 1)
        return a[0];

    int maxOfRest = recursiveMaximum(a + 1, size - 1);

    return (a[0] > maxOfRest) ? a[0] : maxOfRest;
}
