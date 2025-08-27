#include <stdio.h>

int main()
{
    int i, myArray[5] = {2, 7, 3, 5, 1};
    int a = 1;
    for (i = 0; i < 5; i++)
    {
        if (a == myArray[i])
        {
            printf("%i", i+1);
        }
    }
}