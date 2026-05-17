#include <stdio.h>

void add()
{
    int a, b, c;
    printf("\nEnter two number for addition : ");
    scanf("%d%d", &a, &b);
    c = a + b;
    printf("\nAddition = %d", c);
}

void sub()
{
    int a, b, c;
    printf("\nEnter two numbers for subtraction : ");
    scanf("%d%d", &a, &b);
    c = a - b;
    printf("\nSubtraction = %d", c);
}

void mul(int a, int b)
{
    int ans = a * b;
    printf("\nMul = %d", ans);
}

int main()
{

    int a,b;
    printf("\nEnter two numbers");
    scanf("%d%d",&a,&b);
    
    mul(a,b);
    return 0;
}