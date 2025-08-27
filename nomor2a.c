#include <stdio.h>

#define SIZE 10

int main() {
    int pola[SIZE][SIZE] = {0};
    int baris, kolom, batasBawahIndexBaris, batasAtasIndexBaris, batasBawahKolom, batasAtasKolom, input, num,bil,ctr,ul;

    input=5;

    num=1;
    if (num>=10){
        num=1;
    }
    baris = 0;
    kolom = 0;
    batasBawahIndexBaris = 0; 
    batasAtasIndexBaris = input - 1;
    batasBawahKolom = 0; 
    batasAtasKolom = input - 1; 

    while (num <= input) {
        // fill horizontally left to right
        for (kolom = batasBawahKolom; kolom <= batasAtasKolom; kolom++) {
            pola[batasBawahIndexBaris][kolom] = num;
            num++;
        }

        // update row index lower limit
        batasBawahIndexBaris++;

        // fill vertically top to bottom
        for (baris = batasBawahIndexBaris; baris <= batasAtasIndexBaris; baris++) {
            pola[baris][batasAtasKolom] = num;
            num++;
        }

        // update column index upper limit
        batasAtasKolom--;

        // fill horizontally right to left
        for (kolom = batasAtasKolom; kolom >= batasBawahKolom; kolom--) {
            pola [batasAtasIndexBaris][kolom] = num;
            num++;
        }

        // update row index upper limit
        batasAtasIndexBaris--;

        // fill vertically bottom to top
        for (baris = batasAtasIndexBaris; baris >= batasBawahIndexBaris; baris--) {
            pola[baris][batasBawahKolom] = num;
            num++;
        }

        // update column index lower limit
        batasBawahKolom++;
    }

    // new line
    printf("\n");

    // display the pola
    for (baris = 0; baris <= input; baris++) {
        for (kolom = 0; kolom < input; kolom++) {
            // print value
            printf("%d\t", pola[baris][kolom]);

        }
        // new line
        printf("\n");
    }

    return 0;
}