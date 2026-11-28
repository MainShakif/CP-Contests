#include <stdio.h>
int main()
{
    int n; // 123
    scanf("%d", &n);

    int a, b, c;

    c = n % 10; // *c = 3
    n /= 10;    // n = 12
    b = n % 10; // *b = 2
    n /= 10;    // n = 1
    a = n;      //*a = 1

    int abc = a * 100 + b * 10 + c;
    int bca = b * 100 + c * 10 + a;
    int cab = c * 100 + a * 10 + b;

    int sum = abc + bca + cab;
    printf("%d\n", sum);

    return 0;
}