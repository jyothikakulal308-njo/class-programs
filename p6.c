#include <stdio.h>

void main()
{
    char ch;

    printf("Enter a character: ");
    scanf("%c", &ch);

    if(ch >= 'a' && ch <= 'z')
    {
        ch = ch - 32;
        printf("Uppercase = %c", ch);
    }
    else if(ch >= 'A' && ch <= 'Z')
    {
        ch = ch + 32;
        printf("Lowercase = %c", ch);
    }
    else
    {
        printf("Invalid character");
    }
}