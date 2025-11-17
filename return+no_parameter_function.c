#include<stdio.h>

int sum()
{
    int a=2,b=5;
    scanf("%d %d",&a,&b);
    int ans = a + b;
    return ans;
}

int main()
{
    int val = sum();
    printf("%d", val);
    return 0;
}