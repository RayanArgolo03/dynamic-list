
#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <time.h>

bool clearBuffer()
{
    bool isValidChar = true;
    if (getchar() != '\n')
    {
        puts("Valor inválido!");

        isValidChar = false;

        while (getchar() != '\n')
            ;
    }

    return isValidChar;
}

void readValue(double *pointer, char const *info)
{
    bool isGreaterThanZero;
    do
    {
        printf("Entre com o %s valor:  (maior que zero e número) -> ", info);
        scanf("%lf", pointer);
        isGreaterThanZero = *pointer > 0;

    } while (!isGreaterThanZero);

    printf("%s valor: %f\n", info, *pointer);
}

int contains(char arr[], size_t length, char value)
{
    for (size_t i = 0; i < length; i++)
    {
        if (arr[i] == value)
            return 1;
    }

    return 0;
}

void readOperation(char *pointer)
{
    char signals[] = {'+', '-', '*', '/'};
    size_t length = 4;

    bool isValidChar;
    bool isValidSignal;
    do
    {
        printf("Entre com o sinal do operador: ");
        for (size_t i = 0; i < length; i++)
        {
            printf("%c", signals[i]);
            if (i != length - 1)
                printf(" ou ");
            else 
               printf(" -> ");
        }

        scanf(" %c", pointer);

        isValidChar = clearBuffer();
        isValidSignal = contains(signals, length, *pointer);

    } while (!isValidChar || !isValidSignal);
}

int main()
{
    srand(time(0));
    printf("%d\n", rand() % 100);
    

    double first, second;
    double *ptrFirst = &first, *ptrSecond = &second;

    char const *ptrInfoFirst = "primeiro", *ptrInfoSecond = "segundo";

    char operation;
    char *ptrOperation = &operation;

    readValue(ptrFirst, ptrInfoFirst);
    readValue(ptrSecond, ptrInfoSecond);

    readOperation(ptrOperation);

    double result;
    double *ptrResult = &result;

    switch (operation)
    {
    case '+':
        *ptrResult = first + (double) second;
        break;
    case '-':
        *ptrResult = first - second;
        break;
    case '*':
        *ptrResult = first * second;
        break;
    case '/':
        if (second == 0)
        {
            printf("Divisão por zero inválida!!");
            return 1;
        }
        *ptrResult = first / second;
        break;

    }

    printf("Result: %.2f", result);
}