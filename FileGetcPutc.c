#include <stdio.h>
#include <string.h>

void writeDemo()
{

    char name[50];
    FILE *fp;
    printf("\nEnter name");
    scanf("%s", &name);

    fp = fopen("data.txt", "w");

    for (int i = 0; i < strlen(name); i++)
    {
        putc(name[i], fp);
    }

    fclose(fp);
}

void readDemo()
{
    FILE *fp;
    char c;
    fp = fopen("data.txt", "r");

    while (1)
    {
        if (feof(fp) == 1)
        {
            break;
        }
        c = getc(fp); // read single character
        printf("%c", c);
    }
    fclose(fp);
}

int main()
{
    readDemo();

    return 0;
}