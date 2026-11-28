//second largest distinct element in an array
#include <stdio.h>
#include <limits.h>

int main()
{
    int arr[6] = {10, 20, 40, 40, 30, 20};

    int max = INT_MIN;
    int second = INT_MIN;

    for(int i = 0; i < 6; i++)
    {
        if(arr[i] > max)
        {
            second = max;
            max = arr[i];
        }
        else if(arr[i] < max && arr[i] > second)
        {
            second = arr[i];
        }
    }

    if(second == INT_MIN)
    {
        printf("No second-largest distinct element");
    }
    else
    {
        printf("Second largest = %d", second);
    }

    return 0;
}

//basic level questions
//sum of all elements in an array
#include <stdio.h>

int main()
{
    int sum = 0;
    int arr[8] = {7, 8, 12, 3, 1, 7, 4, 9};
    
    for(int i = 0; i < 8; i++)
    {
        sum += arr[i];
    }

    printf("sum of the array: %d",sum);
    return 0;
}

//largest and smallest element in an array
#include <stdio.h>

int main()
{
    int arr[8] = {7, 8, 12, 3, 1, 7, 4, 9};
 
    int max = arr[0];
    int min = arr[0];
       
    for(int i = 0; i < 8; i++)
    {
        if(arr[i] > max)
        {
            max = arr[i];
        }
        
        if(arr[i] < min)
        {
            min = arr[i];
        }
    }

    printf("largest element of the array: %d\n",max);
    printf("smallest element of the array: %d",min);
    return 0;
}

//average of all elements in an array
#include <stdio.h>

int main()
{
    int sum = 0;
    int avg = 0;
    int arr[8] = {7, 8, 12, 3, 1, 7, 4, 9};
    
    for(int i = 0; i < 8; i++)
    {
        sum += arr[i];
    }
    
    avg = sum / 8;

    printf("average of the array: %d",avg);
    return 0;
}

//count even and odd numbers in an array
#include <stdio.h>

int main()
{
    int even = 0;
    int odd = 0;
    int arr[8] = {7, 8, 12, 3, 1, 7, 4, 9};
    
    for(int i = 0; i < 8; i++)
    {
        if(arr[i] % 2 == 0)
        {
            even++;
        }
        else
        {
            odd++;
        }
    }

    printf("array contains %d even numbers\n",even);
    printf("array contains %d odd numbers",odd);
    return 0;
}
