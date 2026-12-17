#include <stdio.h>
int main ()
{
    int time;
    printf("hours worker per day");
    scanf("%d", &time);

    if (time >= 0 && time >= 8)
    {
        printf("eligible for overtime");
    }

}