#include <stdio.h>
int main ()
{
    int ch;
    scanf ("%c", &ch);

    if (ch >= 'A' && ch <= 'Z' || ch >= 'a' && ch <= 'z'  )
    {
        if (ch == 'A' || ch == 'a' || ch == 'E' || ch == 'e'  || ch =='I' || ch == 'i' || ch == 'O' || ch == 'o' || ch == 'U' || ch == 'u')
        {
            printf("%c: is vowel", ch);
        }
        else
        {
            printf("%c: is a consonent", ch);
        }
    }
    else 
    {
        printf("it is not an alphabet");
    }   
}