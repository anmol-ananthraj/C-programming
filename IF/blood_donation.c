#include <stdio.h>
int main ()
{
    int age, weight;
    scanf ("%d %d", &age, &weight);

    if ((age >= 18 && age <= 65) && (weight >= 45))
    {
        printf("You are eligible");
    }
}