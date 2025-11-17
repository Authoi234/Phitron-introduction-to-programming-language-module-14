#include<stdio.h>

void sum(int num1, int num2)
{
    int ans = num1 + num2;
    printf("%d",ans);
    return;
    printf("I wont be printed, because compiler cant reach me because return statement close the function");
}

int main()
{
    int a,b;
    scanf("%d %d",&a,&b);
    sum(a, b);
    return 0;
}