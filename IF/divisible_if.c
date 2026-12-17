#include <stdio.h>
int main ()
{
    int num1;
    scanf("%d", &num1);

    if (num1%2==0 && num1%3==0)
    {
        printf("%d: is divisible by 2 and 3", num1);
    }
}