#include <stdio.h>

int main()
{
    int rainyDays, cloudyDays;
    scanf("%d %d", &rainyDays, &cloudyDays);

    printf("%d\n", 7 - (rainyDays + cloudyDays));
    return 0;
}