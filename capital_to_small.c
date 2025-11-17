#include <stdio.h>

int small_to_capital(char inputChar)
{
    char result = inputChar+32;
    return result;
}

void small_to_capital2(char inputChar)
{
    char result = inputChar+32;
    printf("%c", result);
}
int small_to_capital3()
{
    char inputValue;
    scanf("%c", &inputValue);
    char result = inputValue+32;
    return result;
}

void small_to_capital4()
{
    char inputValue;
    scanf("%c", &inputValue);
    char result = inputValue+32;
    printf("%c", result);
}

int main()
{
    // char inputValue;
    // scanf("%c", &inputValue);

    // char ascii = small_to_capital(inputValue);
    // printf("%c", ascii);

    // small_to_capital2(inputValue);

    // char ascii = small_to_capital3();
    // printf("%c", ascii);

    small_to_capital4();


    return 0;
}

