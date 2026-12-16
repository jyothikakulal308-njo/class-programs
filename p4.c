#include <stdio.h>
#include <string.h>

void main()
{
    char str[50];
    int length;

    printf("Enter a string: ");
    scanf("%s", str);

    length = strlen(str);

    printf("Length of the string = %d", length);
}