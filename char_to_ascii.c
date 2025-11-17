#include <stdio.h>

int char_to_ascii(char inputChar)
{
    int result = inputChar;
    return result;
}

void char_to_ascii2(char inputChar)
{
    int result = inputChar;
    printf("%d", result);
}
int char_to_ascii3()
{
    char inputValue;
    scanf("%c", &inputValue);
    int result = inputValue;
    return result;
}

void char_to_ascii4()
{
    char inputValue;
    scanf("%c", &inputValue);
    int result = inputValue;
    printf("%d", result);
}

int main()
{
    // char inputValue;
    // scanf("%c", &inputValue);

    // int ascii = char_to_ascii(inputValue);
    // printf("%d", ascii);

    // char_to_ascii2(inputValue);

    // int ascii = char_to_ascii3();
    // printf("%d", ascii);

    char_to_ascii4();


    return 0;
}