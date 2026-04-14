#include <stdio.h>
#define S 10

int main()
{

    int a[S]; // 10
    int i;
    // a[0] = 10;
    // a[1] = 20;
    // a[2] = 30;
    // a[3] = 40;
    // a[4] = 50;

    for (i = 0; i < S; i++)
    { // 10
        printf("\nEnter value");
        scanf("%d", &a[i]); // a[0] a[1] a[2] a[3] a[4]
    }
    // printf(" %d ",a[0]);
    // printf(" %d ",a[1]);
    // printf(" %d ",a[2]);
    // printf(" %d ",a[3]);
    // printf(" %d ",a[4]);

    for (i = 0; i < S; i++)
    {                         // 10
        printf(" %d ", a[i]); // a[0]  a[1]   a[2]   a[3]  a[4]
    }

    // RELIANCE -> 10 year -> 1 365 => 5 day =>

    return 0;
}