#include <stdio.h>
int main ()
{
    int num1;
    scanf("%d", &num1);

    if ((num1 >= 100 && num1 <= 999) || (num1 <= -100 && num1 >= -999))
    {
        printf("%d: is a three digit number", num1);
    }
}