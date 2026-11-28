#include <stdio.h>
int main()
{
    int x;
    scanf("%d", &x);
    int lastDigits = x %100;
    printf("K0%d\n", lastDigits);
    return 0;
}