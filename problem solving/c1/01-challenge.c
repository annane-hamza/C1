#include <stdio.h>

int main()
{
    int arr[4] = {1,2,3,4};

    for (int i = 0 ; i < 4 ; i++)
    {
        arr[i] = arr[i + 1];
    }
    arr[3] = 1;

    for (int i = 0 ; i < 4 ; i++)
    {
        printf(" %d ",arr[i]);
    }
}