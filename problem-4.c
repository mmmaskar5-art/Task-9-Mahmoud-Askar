#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *a = (int*)malloc(3 * sizeof(int));
    int *b = (int*)calloc(3, sizeof(int));

    free(a);

    int *c = (int*)malloc(10 * sizeof(int));

    if(c != NULL)
    {
        for(int i = 0; i < 10; i++)
        {
            c[i] = i + 1;
        }
    }

    for(int i = 0; i < 10; i++)
    {
        printf("%d ", c[i]);
    }

    free(b);
    free(c);

    return 0;
}