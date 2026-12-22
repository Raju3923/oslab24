
#include <stdio.h>

int main()
{
    FILE *fs, *ft;
    char source[100], target[100];
    char ch;

    printf("Enter source file name: ");
    scanf("%s", source);

    printf("Enter destination file name: ");
    scanf("%s", target);

    fs = fopen(source, "r");

    if (fs == NULL)
    {
        printf("Source file not found");
        return 1;
    }

    ft = fopen(target, "w");

    if (ft == NULL)
    {
        printf("Cannot create destination file");
        fclose(fs);
        return 1;
    }

    while ((ch = fgetc(fs)) != EOF)
    {
        fputc(ch, ft);
    }

    printf("File copied successfully");

    fclose(fs);
    fclose(ft);

    return 0;
}
