#include<stdio.h>


//creat a file and store name in file 

int main(){

    char name[30]; 
    FILE *fp;// declare file pointer for file 


    printf("enter name");
    scanf("%s",&name); 

    fp = fopen("data.txt","w");//open data.txt in write mode 

    // fprintf(fp,"%s","royal education");// write royal in data.txt 
    fprintf(fp,"%s",name); 

    fclose(fp); //file close 


    return 0; 
}