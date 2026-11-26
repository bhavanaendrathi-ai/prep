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