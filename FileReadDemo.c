#include <stdio.h>

void readDemo1()
{

    FILE *fp;
    char name[30];

    fp = fopen("data.txt", "r");

    fscanf(fp, "%s", name); // read first line and store into name
    printf("%s ", name);    // now print that name

    fscanf(fp, "%s", name); // read second line and store into name
    printf("\n%s ", name);  // now print that name

    fclose(fp);
}

void readDemo2()
{
    FILE *fp;
    char name[30];

    fp = fopen("data.txt", "r");

    // 3 line
    for (int i = 1; i <= 3; i++)
    {
        fscanf(fp, "%s", &name);
        printf("%s\n", name);
    }

    fclose(fp);
}

void readDemo3()
{

    char name[30];
    FILE *fp;
    // EOF
    fp = fopen("sachin.txt", "r");

    while (1)
    {
        if ( feof(fp) == 1 )
        {
            break;
        }

        // fscanf(fp, "%s", &name);
        fgets(name,25,fp);
        printf("%s", name);
    }

    fclose(fp);
}

int main()
{

    readDemo3();

    return 0;
}