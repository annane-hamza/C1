#include <stdio.h>

int main()
{
    int arr[6] = {1 , 1 , 1, 4 , 5 , 7};
    int key = 1;
    int count = 0;

    for (int i = 0 ; i <= 6 ; i++)
    {
        if (key == arr[i])
        {
            count = count + 1;
        }
    }

    printf("key = %d repated %d times \n",key,count);
}