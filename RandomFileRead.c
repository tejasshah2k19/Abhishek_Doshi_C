#include <stdio.h>

void skipOneChar()
{
    FILE *fp;
    char c;

    fp = fopen("random.txt", "r");

    while(1){
        c = getc(fp);

        if(feof(fp) == 1){
            break; 
        }

        printf("%c",c);
        fseek(fp,1,SEEK_CUR);        

    }

    fclose(fp);


}

void seekCurDemo()
{
    FILE *fp;
    char c;

    fp = fopen("random.txt", "r");
    // ABCDEFG
    //  _

    c = getc(fp);    // A
    printf("%c", c); // A

    //  fseek(fp, 2, 1); // 1->current position
    // 2-> 2 character move
    fseek(fp, 2, SEEK_CUR); // SEEK_CUR ->current position

    c = getc(fp);    // D
    printf("%c", c); // D

    fclose(fp);
}

void seekBeg()
{
    FILE *fp;
    char c;
    fp = fopen("random.txt", "r");

    fseek(fp, 5, 0); // 0->begining of the file  5->character move

    c = getc(fp);
    printf("%c", c);
}

int main()
{

    skipOneChar();
    return 0;
}