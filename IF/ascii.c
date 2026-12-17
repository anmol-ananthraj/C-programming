#include <stdio.h>
int main()
{
    char ch;
    scanf("%c", &ch);

    if (ch >= 65 && ch <= 90){
        printf("%c's: ascii value lies in between 65 and 90", ch);
    }
}