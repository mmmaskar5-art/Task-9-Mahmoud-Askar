#include <stdio.h>

#define ADD(x,y) ((x) + (y))
#define SUB(x,y) ((x) - (y))

#define ADDITION

int main()
{
    int a, b;

    scanf("%d%d", &a, &b);

    #ifdef ADDITION
        printf("%d", ADD(a,b));
    #else
        printf("%d", SUB(a,b));
    #endif

    return 0;
}