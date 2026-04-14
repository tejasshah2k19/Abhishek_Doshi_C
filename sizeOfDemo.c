#include<stdio.h>


int main(){

    int a;

    printf(" %d ",sizeof(short int));//2 

    printf(" %d ",sizeof(int)); //4 

    printf(" %d ",sizeof(long int));//4
    
    printf(" %d ",sizeof(float));//4
        
    printf(" %d ",sizeof(double)); //8
   
    printf(" %d ",sizeof(long double));//16  

    printf(" %d ",sizeof(a)); // 4 

    return 0;
}