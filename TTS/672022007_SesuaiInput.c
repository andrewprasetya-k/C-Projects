#include <stdio.h>

int main(){
    int x, y, i, j, k, l, m;
    printf(" ");
    scanf("%i", &x);
    m = x+3;
    for (i = 1; i <= x; i++)
    {
        for (l = 1; l <= i; l++)
            printf("%i", l);
        for (j = 1; j <= 2; j++)
            printf("*");
        for (k = 1; k <= x; k++)
        {
            printf("%i", (k+l)+1);
            if ((k+l) == m-1)
                break;
        }
        
        printf("\n");
    }
    return 0;
}