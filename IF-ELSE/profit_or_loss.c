#include <stdio.h>
int main ()
{
    int SP, CP;
    scanf("%d %d", &SP, &CP);

    if (SP>CP)
    {
        printf("its profit");
    }
    else
    {
        printf("its loss");
    }
}