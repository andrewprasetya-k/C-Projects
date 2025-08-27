#include <stdio.h>

int main(){
    int x, y, k, i;
    printf("Masukkan tiga angka: ");
    scanf("%i %i %i", &x, &y, &k);
    for (i = 1; i <= k; i++)
    {
        printf("\n");
        if (i % x == 0 && i % y == 0)
        {
            printf("BOMDUARRRRRRRRRR");
        }
        else if (i % y == 0)
        {
            printf("DUARRRRRRRRRRRRRR");
        }
        else if (i % x == 0)
        {
            printf("BOM");
        }
        else{
            printf("%i", i);
        }
    }
    
    return 0;
}