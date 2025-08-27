#include <stdio.h>

int main(){
    int angka1, angka2, jumlah, kurang, bagi, kali, modulus;
    printf("Masukkan angka 1: ");
    scanf("%i", &angka1);
    printf("Masukkan angka 2: ");
    scanf("%i", &angka2);
    jumlah = angka1+angka2;
    kurang = angka1-angka2;
    bagi = angka1/angka2;
    kali = angka1*angka2;
    modulus = angka1%angka2;
    printf("Hasil: \n");
    printf("%i + %i = %i \n", angka1, angka2, jumlah);
    printf("%i - %i = %i \n", angka1, angka2, kurang);
    printf("%i / %i = %i \n", angka1, angka2, bagi);
    printf("%i * %i = %i \n", angka1, angka2, kali);
    printf("%i %% %i = %i \n", angka1, angka2, modulus);
    return 0;
}