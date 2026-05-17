#include <stdio.h>

//defining 
void add()
{

    int a, b, c;
    printf("Enter two numbers");
    scanf("%d%d", &a, &b);
    c = a + b;
    printf("\nAdd = %d", c);
}

int main()
{

    //user-define 
    add();//calling 

    //built-in
    printf("\nAGAIN\n");//calling 

    add();
    return 0;
}