#include <stdio.h>

int main(){
    printf("*************\n");
    int i, j, k, l = 0;
    for ( i = 0; i <= 5; i++)
    {
        for ( j = 0; j <= 5-i ; j++)
        {
            printf("*");
        }

        for(int j = 0; j <= i*2; j++)
        {
            printf(" ");
        }

        for ( j = 0; j <= 5-i ; j++)
        {
            printf("*");
        }
        
        printf("\n");
    }

    for ( i = 0; i <= 4; i++)
    {
        for ( j = 0; j <= i+1 ; j++)
        {
            printf("*");
        }
        
        for(int j = 0; j <= (4-i)*2; j++)
        {
            printf(" ");
        }

        for ( j = 0; j <= i+1 ; j++)
        {
            printf("*");
        }
        
        printf("\n");
    }
    printf("*************\n");

    // int i, j = 0;
    // for (i = 0; i <= 9; i++)
    // {
    //     for (j = 0; j <= i+1; j++)
    //     {
    //         printf(" ");
    //     }
        
    //     for ( j = 0; j <= 9; j++)
    //     {
    //         printf("*");
    //     }
    //     printf("\n");
    // }
    
    return 0;
}