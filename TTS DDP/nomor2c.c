#include <stdio.h>
#include <stdlib.h>
int main(){
    int i, k, l, batas;
    printf("Masukkan jumlah angka: ");
    scanf("%i", &batas);
    k = 3;
    l = 2;
    for (i = 0; i < batas; i++)
    {
        printf("%i, ", k);
        k = k+2;
        printf("%i, ", l);
        l = l+4;
    }
    printf("...");
    return 0;
}