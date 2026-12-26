#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main(void)
{
    FILE *inFile, *outFile;
    char inputName[100], outputName[100];
    int ch, choice;

    printf("Enter input file name: ");
    if (scanf("%99s", inputName) != 1)
    {
        printf("Error reading input file name!\n");
        return 1;
    }

    inFile = fopen(inputName, "r");
    if (inFile == NULL)
    {
        printf("Error opening input file!\n");
        return 1;
    }

    printf("\n1. Convert to lowercase\n");
    printf("2. Convert to uppercase\n");
    printf("3. Remove non-printable characters\n");
    printf("4. Exit\n");
    printf("Enter choice (1-4): ");

    if (scanf("%d", &choice) != 1)
    {
        printf("Invalid input! Please enter a number.\n");
        fclose(inFile);
        return 1;
    }

    if (choice == 4)
    {
        fclose(inFile);
        printf("Program exited successfully.\n");
        return 0;
    }

    if (choice < 1 || choice > 4)
    {
        printf("Invalid choice!\n");
        fclose(inFile);
        return 1;
    }

    printf("Enter output file name: ");
    if (scanf("%99s", outputName) != 1)
    {
        printf("Error reading output file name!\n");
        fclose(inFile);
        return 1;
    }

    if (strcmp(inputName, outputName) == 0)
    {
        printf("Input and output file names must be different.\n");
        fclose(inFile);
        return 1;
    }

    outFile = fopen(outputName, "w");
    if (outFile == NULL)
    {
        printf("Error opening output file!\n");
        fclose(inFile);
        return 1;
    }

    while ((ch = fgetc(inFile)) != EOF)
    {
        switch (choice)
        {
            case 1:
                ch = tolower((unsigned char)ch);
                break;

            case 2:
                ch = toupper((unsigned char)ch);
                break;

            case 3:
                if (!isprint((unsigned char)ch) &&
                    ch != '\n' && ch != '\t')
                {
                    continue;
                }
                break;
        }

        if (fputc(ch, outFile) == EOF)
        {
            printf("Error writing to output file!\n");
            fclose(inFile);
            fclose(outFile);
            return 1;
        }
    }

    if (ferror(inFile))
    {
        printf("Error reading input file!\n");
        fclose(inFile);
        fclose(outFile);
        return 1;
    }

    if (fclose(inFile) == EOF)
    {
        printf("Error closing input file!\n");
        fclose(outFile);
        return 1;
    }

    if (fclose(outFile) == EOF)
    {
        printf("Error closing output file!\n");
        return 1;
    }

    printf("File processed successfully and saved to %s\n", outputName);
    return 0;
}
