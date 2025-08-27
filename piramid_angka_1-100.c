#include <stdio.h>
#include <string.h>
#include <math.h>

int main(){
    int i, j, k;
    k = 1;
    system("cls");
    for ( i = 0; i < 10; i++)
    {
        for (j = 0; j < 10-i; j++)
        {
            if (k<10)
            {
                printf("   ");
            }
            if (k>=10)
            {
                printf("   ");
            }
        }
        for (j = 0; j <= 2*i; j++)
        {
            if (k<10)
            {
                printf(" %i ", k);
            }
            if (k>=10)
            {
                printf(" %i", k);
            }
            k++;
        }
        printf("\n");
    }

    printf("\nADA INDONESIA COYYY\n\n");
    k = 1;
    for (i = 0; i < 10; i++)
    {
        for (j = 0; j <= i; j++)
        {
            if (k<10)
            {
                printf("   ");
            }
            if (k>=10)
            {
                printf("   ");
            }
        }
        for (j = 18; j >= i*2; j--)
        {
            if (k<10)
            {
                printf(" %i ", k);
            }
            if (k>=10)
            {
                printf(" %i", k);
            }
            k++;
        }
        
        printf("\n");
    }
    
    
    return 0;
}