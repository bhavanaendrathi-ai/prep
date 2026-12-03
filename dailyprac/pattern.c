
//square pattern of <3
#include <stdio.h>

int main()
{
    int n = 4;
    
   for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= n; j++)
        {
            printf("<3");
        }
        printf("\n");
    }
    
    return 0;
}

//right angle triangle pattern of <3
#include <stdio.h>

int main()
{
    int n = 4;
    
   for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= i; j++)
        {
            printf("<3");
        }
        printf("\n");
    }
    
    return 0;
}

//right angle triangle pattern of continuous numbers
#include <stdio.h>

int main()
{
    int n = 3;
    int num = 1;
    
   for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= i; j++)
        {
            printf("%d",num);
            num++;
        }
        printf("\n");
    }
    
    return 0;
}

