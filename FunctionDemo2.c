#include<stdio.h>


int add(int a,int b){//10,20
    int ans;
    ans = a+b;
    //print ans 
    return ans;
}


int main(){
 

    //caller 
    int x;int y;
    printf("Enter two numbers");
    scanf("%d%d",&x,&y);//10 20 
    int z = add(x,y);//10,20
    printf("\nAdd = %d",z);
    return 0;
}