#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *a = (int*)malloc(3 * sizeof(int));
    int *b = (int*)calloc(3, sizeof(int));

    if(a != NULL)
    {
        a[0] = 10;
        a[1] = 20;
        a[2] = 30;
    }

    if(b != NULL)
    {
        b[0] = 1;
        b[1] = 2;
        b[2] = 3;
    }

    a = (int*)realloc(a, 5 * sizeof(int));

    if(a != NULL)
    {
        a[3] = 40;
        a[4] = 50;
    }

    for(int i = 0; i < 5; i++)
    {
        printf("%d ", a[i]);
    }

    printf("\n");

    for(int i = 0; i < 3; i++)
    {
        printf("%d ", b[i]);
    }

    free(a);
    free(b);

    return 0;
}