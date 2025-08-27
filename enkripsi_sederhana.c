#include <stdio.h>
#include <ctype.h>

int main()
{
    char inputKalimat[100];
    int kodeAscii = 0; int i = 0; int pindahAcak;
    printf("Masukkan kalimat yang akan dienkripsi: ");
    scanf("%[^\n]s", &inputKalimat);
    pindahAcak = 3;
    printf("kalimatnya: ");   
    // while (inputKalimat[i])
    // {
    //     inputKalimat[i] = toupper(inputKalimat[i]);
    //     kodeAscii = inputKalimat[i];
    //     kodeAscii += pindahAcak;
    //     if (inputKalimat[i] == ' ')
    //     {
    //         kodeAscii = 61;
    //     }
    //     printf("%c", kodeAscii); //dia print variabel integer sebagai char
    //     i++;
    // }    
    return 0;
}