#include <stdio.h>

int main()
{
    int arr[6] = {2,3,4,-3,-1,-7};

    int pos = 0 , nega = 0;

    for (int i = 0 ;  i < 6 ; i++)
    {
        if(arr[i] < 0 )
        {
            nega = nega + arr[i];
        }
        if (arr[i] > 0)
        {
            pos = pos + arr[i];
        }
    }

    printf("totoal of pos = %d \n",pos);
    printf("totoal of nega = %d \n",nega);
}