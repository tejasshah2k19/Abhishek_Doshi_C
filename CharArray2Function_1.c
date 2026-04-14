#include<stdio.h>
#include<string.h>

int main(){

    char name[30];  
    char name2[30];
 
    printf("Enter Two string : ");
    scanf("%s%s",&name,&name2);

    if( strcmp(name,name2) == 0 ) {
        printf("\nStrings are same");
    }else{
        printf("\nString are not same");        
    }

    
    return 0;

}