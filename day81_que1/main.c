Create an enumeration for days (SUNDAY to SATURDAY) and print each day with its integer value.
#include <stdio.h>

int main()
{
    FILE *fp;
    long size, i;
    char ch;

    fp = fopen("input.txt", "r");

    if (fp == NULL)
    {
        printf("Error opening file");
        return 1;
    }

    fseek(fp, 0, SEEK_END);
    size = ftell(fp);

    for (i = size - 1; i >= 0; i--)
    {
        fseek(fp, i, SEEK_SET);
        ch = fgetc(fp);
        printf("%c", ch);
    }

    fclose(fp);

    return 0;
}
