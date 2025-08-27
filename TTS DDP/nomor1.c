#include <stdio.h>

int main()
{
    int angka;
    int satuan, belasan, puluhan, ratusan, ribuan;

    char kata[][15] = {{""}, {"Satu"}, {"Dua"}, {"Tiga"}, {"Empat"},{"Lima"}, {"Enam"}, {"Tujuh"}, {"Delapan"}, {"Sembilan"}};
    ulang:{
    printf("Input angka: ");
    scanf("%d", &angka);
    }
    if (angka > 1000)
    {
        printf("Ulangi, angka lebih dari seribu\n");
        goto ulang;
    }
    
    satuan = angka % 10;
    angka = angka / 10;

    belasan = satuan;

    puluhan = angka % 10;
    angka = angka / 10;

    ratusan = angka % 10;
    angka = angka / 10;

    ribuan = angka % 10;
    angka = angka / 10;

    printf("");

    if (ribuan != 0 && ribuan != 1)
    {
        printf("%s Ribu ", kata[ribuan]); 
    }
    else if (ribuan == 1)
    {
        printf("Seribu ");
    }

    if (ratusan != 0 && ratusan != 1)
    {
        printf("%s Ratus ", kata[ratusan]);
    }
    else if (ratusan == 1)
    {
        printf("Seratus ");
    }

    if (belasan != 0 && (belasan != 1 && puluhan == 1))
    {
        printf("%s Belas ", kata[belasan]);
    }
    else if (belasan == 1 && puluhan == 1)
    {
        printf("Sebelas ");
    }

    if (puluhan != 0 && puluhan != 1)
    {
        printf("%s Puluh ", kata[puluhan]);
    }
    else if (satuan == 0 && puluhan ==1)
    {
        printf("Sepuluh ");
    }

    if (puluhan != 1)
    {
        printf("%s", kata[satuan]);
    }

    if ((satuan == 0 && (puluhan == 0 && ratusan == 0)) && ribuan == 0)
    {
        printf("Nol");
    }

    return 0;
}
