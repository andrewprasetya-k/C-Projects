#include <stdio.h>

int main(){
    int f, b, i;
    int j = 0;
    system("cls");
    printf("Masukkan nomor kamar hotel (pertama, terakhir): ");
    scanf("%i %i",  &f, &b);
    for (i = f; i <= b; i++)
    {
        if (i == 15 || i == 6 || i % 10 == 5 || i % 10 == 6  )
            j++;
    }
    printf("Ada %i kamar yang harus dihindari Pak Dikin", j);
    return 0;
}