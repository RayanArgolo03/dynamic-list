
#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <time.h>
#include <ctype.h>
#include <string.h>

int main()
{
    char secretWord[4] = "NAO";
    
    char hangman[5] = "_ _ _";
    int length = strlen(hangman);

    int attempts = 6;

    bool isHangman = false;
    bool isWin = false;

    char attempt;
    char *attemptPtr = &attempt;

    puts("Forca!!!");
    do
    {
        printf("Tentativas restantes: %d\n", attempts);

        printf("Estado atual: ");
        for (int i = 0; i < length; i++)
        {
            printf("%c", hangman[i]);
        }

        printf("\nSeu chute: ");
        scanf("%c", attemptPtr);

        *attemptPtr = toupper(*attemptPtr);

        for (int i = 0; i < length; i++)
        {
            if (attempt == secretWord[i] && hangman[i * 2] != attempt)
            {
                hangman[i * 2] = attempt;
                printf("Na mosca! ");
                break;
            }
        }

        while (getchar() != '\n')
        {
        };

        --attempts;
        
        isHangman = attempts == 0;
        isWin = strchr(hangman, (int) '_') == NULL;

    } while (!isHangman && !isWin);

    strcpy(hangman, secretWord);
    
    if (isWin) printf ("Ganhou, palavra: %s", hangman);
    else printf ("Perdeu, palavra: %s", hangman);
}
