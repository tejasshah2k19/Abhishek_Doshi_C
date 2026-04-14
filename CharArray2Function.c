#include<stdio.h>
#include<string.h>

int main(){

    char name[30];  
    char name2[30];
    int s; 

    printf("Enter name : ");
    gets(name); //royal 

    puts(name); //print string on console 

    //total character -- length of the string 
    s = strlen(name);//length of the string 
    printf("\nTotal characters Are %d ",s);

    //string copy 
    strcpy(name2,name);


    //reverse string
    strrev(name);
    printf("\nReverse => ");
    puts(name); //layor 

    //value of name2 is 
    printf("\nValue of name2 : ");
    puts(name2);//royal


    return 0;
}