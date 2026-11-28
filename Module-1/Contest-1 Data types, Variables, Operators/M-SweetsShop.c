#include <stdio.h>
int main()
{
    int x, n;
    scanf("%d %d", &x, &n);
    int remainingRs = x - (n * 10);
    int jalebisQuantity = remainingRs / 20;

    printf("%d\n", jalebisQuantity);

    return 0;
}
