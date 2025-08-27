#include <stdio.h>

int main(){
    int t, n;
    system("cls");
    while (1)
    {
        printf("\nMasukkan angka: ");
        scanf("%i", &t);
        printf("Tiga angka ganjil setelahnya: ");
        if (t % 2 != 0)
        {
            for ( n = 1; n < 4; n++)
            {
                t = t+2;
                printf("%i ", t);
            }
        }
        if (t % 2 == 0)
        {   
            t = t+1;
            printf("%i ", t);
            for ( n = 1; n < 3; n++)
            {
                t = t+2;
                printf("%i ", t);
            }
        }
    }
    return 0;
}