//reversal of a string 
#include <stdio.h>
#include <string.h>

int main()
{
    
    char name[] = "bhavana";
    char rev[50];
    
    int j = 0;
    
    for(int i = strlen(name) - 1; i >= 0; i--)
    {
        rev[j] = name[i];
        j++;
    }
    
    rev[j] ='\0';
    
    
    printf("%s",rev);
    
    return 0; 
}

//reversal of a string using two pointer approach
#include <stdio.h>
#include <string.h>

int main()
{
    char str[] = "hello";
    int i = 0;
    int j = strlen(str) - 1;
    char temp;

    while(i < j)
    {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;

        i++;
        j--;
    }

    printf("%s", str);

    return 0;
}

//reversal of a string using recursion
#include <stdio.h>
#include <string.h>

void reverseString(char str[], int start, int end)
{
    if(start >= end)
    {
        return;
    }

    char temp = str[start];
    str[start] = str[end];
    str[end] = temp;

    reverseString(str, start + 1, end - 1);
}

int main()
{
    char str[] = "world";
    int length = strlen(str);

    reverseString(str, 0, length - 1);

    printf("%s", str);

    return 0;
}