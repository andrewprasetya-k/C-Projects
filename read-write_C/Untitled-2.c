#include <stdio.h>
#include <ctype.h>

int main(){
    int opt = 1;
    char nomor[20] = "089811272828";
    int tf[50];
    tf[0] = 1000;
    char read, pilihan;
    FILE * fp;
    printf("\nMasukkan pilihan: "); scanf(" %c", &pilihan);
    switch (pilihan)
    {
    case '1':
        fp = fopen("data.txt", "a");
        fprintf(fp, "User melakukan transfer ke nomor Gopay %s sejumlah Rp %d\n", nomor, tf[0]);
        fclose(fp);

        printf("Data berhasil ditambahkan\n");
        printf("Terima kasih..\n");
        main();
        break;
    case '2':
        printf("yes");
        break;
    default:
        main();
        break;
    }

    // printf("History User\n");
    // FILE *fp = fopen("data.txt", "r");

    // char buffer[50];
    // while(fgets(buffer, 50, fp)){
    //     printf("%s", buffer);
    // }
    // fclose(fp);
    return 0;
}