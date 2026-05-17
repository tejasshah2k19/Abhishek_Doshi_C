#include<stdio.h>


int main(){

    FILE *fp; 


    // fp = fopen("john.txt","r");
    fp= fopen("C:\\Program Files\\Windows Defender\\MdeDiad.dll","r");
    if( fp == NULL){
        printf("NULL");
    }

    if( ferror(fp)){
        printf("ferror");
    }

    return 0;
}