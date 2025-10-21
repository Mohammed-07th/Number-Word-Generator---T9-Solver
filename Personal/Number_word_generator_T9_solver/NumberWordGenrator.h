#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
char N2[] = "ABC";
char N3[] = "DEF";
char N4[] = "GHI";
char N5[] = "JKL";
char N6[] = "MNO";
char N7[] = "PRS";
char N8[] = "TUV";
char N9[] = "WXY";
char *LetterList[7];
int NumberList[7];
char Word[8];

int isValidInput(const char *input)
{

    for (int i = 0; i < 7; i++)
    {
        if (input[i] < '2' || input[i] > '9')
        {
            return 0;
        }
    }

    return (strlen(input) == 7);
}
void askDigitsFromUser(int NumberList[])
{
    char input[10];
    int validInput = 0;

    do
    {
        printf("Enter a 7-digit number (digits between 2 and 9 only): ");
        fgets(input, sizeof(input), stdin);

        size_t len = strlen(input);
        if (len > 0 && input[len - 1] == '\n')
        {
            input[len - 1] = '\0';
        }
        else
        {
            int c;
            while ((c = getchar()) != '\n' && c != EOF);
        }
        validInput = isValidInput(input);

        if (!validInput)
        {
            printf("Invalid input. Please enter a 7-digit number with digits between 2 and 9 only.\n");
        }
    } while (!validInput);

    for (int i = 0; i < 7; i++)
    {
        NumberList[i] = input[i] - '0';//convert ascii to intger 
    }
}

void CreatLetterList(int NumberList[], char *LitterList[])
{
    for (int i = 0; i < 7; i++)
    {
        int choice = NumberList[i];
        switch (choice)
        {
        case 2:
            LetterList[i] = N2;
            break;
        case 3:
            LetterList[i] = N3;
            break;
        case 4:
            LetterList[i] = N4;

            break;
        case 5:
            LetterList[i] = N5;

            break;
        case 6:
            LetterList[i] = N6;

            break;
        case 7:
            LetterList[i] = N7;
            break;
        case 8:
            LetterList[i] = N8;

            break;
        case 9:
            LetterList[i] = N9;
            break;
        }
    }
}

int isWordInFile(const char *filename, const char *word)
{
    FILE *file = fopen(filename, "r");
    if (file == NULL)
    {
        perror("Error opening file");
        return 0;
    }

    char line[100];

    while (fgets(line, sizeof(line), file) != NULL)
    {

        size_t len = strlen(line);
        if (len > 0 && line[len - 1] == '\n')
        {
            line[len - 1] = '\0';
        }

        if (strcmp(word, line) == 0)
        {
            fclose(file);
            return 1;
        }
    }

    fclose(file);
    return 0;
}

