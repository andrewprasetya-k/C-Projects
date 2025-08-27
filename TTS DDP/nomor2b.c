#include <stdio.h>
#include <windows.h>
#include <stdlib.h>
#include <conio.h>
int main(){
    int i, j, k, angka, batas;
    printf("Masukkan jumlah angka: ");
    scanf("%i", &batas);
    k = 3;
    for (i = 0; i < batas; i++)
    {
        printf("%i, ", k);
        k = (k*2)+1;
    }
    printf("...");
    return 0;
}