#include<stdio.h>
int y = 5; // Global Variable
void sum()
{
    int x = 20;
    printf("From Sum -> x: %d\n", x);
    printf("From Sum , printing Global Variable -> y: %d\n", y);
}

int main()
{
    int x = 10;
    printf("From Main -> x: %d\n", x);
    printf("From Main , printing Global Variable -> y: %d\n", y);
    sum();

    for (int i = 0; i < 10; i++)
    {
        printf("%d\n", i);
    }
    // printf("%d", i); I Cant be print because it is out of the scope

    return 0;
}