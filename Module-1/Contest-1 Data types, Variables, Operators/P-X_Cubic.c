#include <stdio.h>
int main()
{
    long long x;

    scanf("%lld", &x);
    long long ans = x * x * x;
    printf("%lld\n", ans);
    return 0;
}
