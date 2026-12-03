//left rotate the array by one place
#include <stdio.h>

int main(){
    
    int arr[6] = {1, 2, 3, 4, 5, 6};
    int n = 6;
    
    int temp = arr[0];
    
    for(int i = 1; i < n; i++)
    {
        arr[i - 1] = arr[i];
    }
    
    arr[n - 1] = temp;
    
    for(int i = 0; i < n; i++)
    {
        printf("%d\t",arr[i]);
    }
    
    return 0;
}

//left rotate the array by d places
#include <stdio.h>

int main(){
    
    int arr[6] = {1, 2, 3, 4, 5, 6};
    int n = 6;
    int d = 3;
    
    d = d % n;
    
    for(int i = 0; i < d; i++)
    {
        int temp = arr[0];
        
        for(int j = 0; j < n - 1; j++)
        {
            arr[j] = arr[j + 1];
        }
        
        arr[n - 1] = temp;
    }
    
    // for(int i = 1; i < n; i++)
    // {
    //     arr[i - 1] = arr[i];
    // }
    
    for(int i = 0; i < n; i++)
    {
        printf("%d\t",arr[i]);
    }
    
    return 0;
}

/*what happenes when the num of rotation is greater than the size of the array :

    case 1: d is greater than n
    ex: n = 5 and d = 7

    d = d % n
        7 % 5
    d = 2

    by calculating this we can say instead of doing 7 rotations 
    after every 5 rotation the array returns to its original position 
    so rotating 7 times is = 2 times

    case 2:d is equal to n

    ex: d = 5 and n = 5

    d = d % n
        5 % 5
    d = 0

    array will remain unchanged 

    case 3:d is less than n 

    ex: d = 2 and n = 5

    d = d % n
      = 2 % 5
    d = 2

    we perform 2 rotations 


*/



//right rotation of an array 
#include <stdio.h>

int main(){
    
    int arr[6] = {1, 2, 3, 4, 5, 6};
    int n = 6;
    
    int temp = arr[n - 1];
    
    for(int i = n - 1; i > 0; i--)
    {
        arr[i] = arr[i - 1];
    }
    
    arr[0] = temp;
    
    for(int i = 0; i < n; i++)
    {
        printf("%d\t",arr[i]);
    }
    
    return 0;
}


//right rotation of an array by d places
#include <stdio.h>

int main()
{
    
}

//move the all zero to the end of an array
#include <stdio.h>

int main(){
    
    int arr[6] = {1, 2, 0, 9, 0, 0};
    int n = 6;
    int j = 0;
    
    for(int i = 0; i < n; i++)
    {
        if(arr[i] != 0)
        {
            arr[j] = arr[i];
            j++;
        }
    }
    
    while(j < n)
    {
        arr[j] = 0;
        j++;
    }
    
    
    
    for(int i = 0; i < n; i++)
    {
        printf("%d\t",arr[i]);
    }
    
    return 0;
} 