#include <stdio.h>

int main(){
    int i,j;
    printf("Masukkan angka 1: ");
    scanf("%i", &i);
    printf("Masukkan angka 2: ");
    scanf("%i", &j);
    printf("Jumlah: %i\n", i+j);
    printf("Selisih: %i\n", i-j);
    printf("Perkalian: %i\n", i*j);
    printf("Pembagian: %i\n", i/j);
    system("pause");
    return 0;
}