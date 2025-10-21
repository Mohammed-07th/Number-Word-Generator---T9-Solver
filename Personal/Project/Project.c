#include "NumberWordGenrator.h"

int main()
{
    int NumberList[7];
    askDigitsFromUser(NumberList);

    CreatLetterList(NumberList, LetterList); 

    int overall = 2187;
    int now = 1;
    Word[7] = '\0'; 
    for (int x0 = 0; x0 < 3; x0++)
    {
        for (int x1 = 0; x1 < 3; x1++)
        {
            for (int x2 = 0; x2 < 3; x2++)
            {
                for (int x3 = 0; x3 < 3; x3++)
                {
                    for (int x4 = 0; x4 < 3; x4++)
                    {
                        for (int x5 = 0; x5 < 3; x5++)
                        {
                            for (int x6 = 0; x6 < 3; x6++)
                            {

                                Word[0] = LetterList[0][x0]; 
                                Word[1] = LetterList[1][x1]; 
                                Word[2] = LetterList[2][x2]; 
                                Word[3] = LetterList[3][x3]; 
                                Word[4] = LetterList[4][x4]; 
                                Word[5] = LetterList[5][x5]; 
                                Word[6] = LetterList[6][x6]; 

                                if (isWordInFile("words.txt", Word))
                                {
                                    printf("\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b");
                                    FILE *foundWordsFile = fopen("FoundWords.txt", "a");
                                    if (foundWordsFile == NULL)
                                    {
                                        perror("Error opening FoundWords.txt for writing");
                                        exit(EXIT_FAILURE);
                                    }
                                    fprintf(foundWordsFile, "%s\n", Word);
                                    printf("%s found and added to FoundWords.txt\n", Word);
                                    fclose(foundWordsFile);
                                }
                                printf("\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b");
                                printf("%4d out of %4d", now++, overall);
                            }
                        }
                    }
                }
            }
        }
    }

    return 0;
}