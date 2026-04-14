#include <stdio.h>

int main()

{
    int a = 10;

    // printf("%d ",a++); //10
    // printf(" %d",a);   //11

    printf("%d ", ++a); // 11
    printf(" %d", a);   // 11

    for(int i=1;i<=5;i++){
        printf(" %d ",i);
    }

    return 0;
}