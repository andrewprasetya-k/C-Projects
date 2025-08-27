#include <stdio.h>
#include <stdlib.h>

int main(){
    int i, j, panjangg, panjang;
    char a = 'a'; char b = 'b';
    printf("Karakter 1: ");
    scanf("%c", &a);
    printf("Karakter 2: ");
    scanf(" %c", &b);
    printf("Tinggi: ");
    scanf("%i", &panjang);
    system("cls");
    for ( i = 0; i < panjang; i++)
    {
        for (j = 0; j < panjang-i; j++)
        {
            printf(" ");
        }
        for (j = 0; j <= 2*i; j++)
        {
            printf("%c", a);
        }
        printf("\n");
    }
    for (i = 0; i <= panjang; i++)
    {
        for (j = 0; j < i; j++)
        {
            printf(" ");
        }
        for (j = panjang*2; j >= i*2; j--)
        {
            printf("%c", b);
        }
        printf("\n");
    }
    return 0;
}