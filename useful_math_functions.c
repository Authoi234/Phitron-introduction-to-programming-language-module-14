#include <stdio.h>
#include <math.h>
int main()
{
    int ans = ceil(4.3); // 5
    printf("%d\n", ans);

    ans = floor(4.7); // 4
    printf("%d\n", ans);

    ans = round(4.3); // 4
    printf("%d\n", ans);
    ans = round(4.7); // 5
    printf("%d\n", ans);

    ans = sqrt(25); // 5
    printf("%d\n", ans);
    ans = sqrt(20); // 4
    printf("%d\n", ans);

    double result = sqrt(20); // 4.472136
    printf("%llf\n", result);

    ans = pow(4, 3); // 64
    printf("%d\n", ans);

    ans = abs(5); // 5
    printf("%d\n", ans);
    ans = abs(-3); // 3
    printf("%d\n", ans);

    return 0;
}
