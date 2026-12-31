#include <stdio.h>
#include <string.h>
int main()
{
    char bin[100];
    int i, len;
    printf("Enter a binary number: ");
    scanf("%s", bin);
    len = strlen(bin);
    for(i = 0; i < len; i++)
    {
        if(bin[i] == '0')
            bin[i] = '1';
        else
            bin[i] = '0';
    }

    for(i = len - 1; i >= 0; i--)
    {
        if(bin[i] == '0')
        {
            bin[i] = '1';
            break;
        }
        else
            bin[i] = '0';
    }
    printf("2's complement = %s", bin);
    return 0;
}