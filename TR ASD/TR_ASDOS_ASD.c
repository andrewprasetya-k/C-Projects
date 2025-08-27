#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct data
{
    char nama[50]; 
    char alamat[100];
    char nik[16];
    float hari;
    char telpon[13];
    int motor;
    struct data *pointer;
};

typedef struct data peminjam;
peminjam *head, *temp;

peminjam *buatBaru(char nama[50], char alamat[100], char nik[16], int hari, char telpon[15], int motor){
    peminjam *peminjamBaru = malloc(sizeof(peminjam));
    strcpy(peminjamBaru->nama, nama);
    strcpy(peminjamBaru->alamat, alamat);
    strcpy(peminjamBaru->nik, nik);
    strcpy(peminjamBaru->telpon, telpon);
    peminjamBaru->hari = hari;
    peminjamBaru->motor = motor;
    peminjamBaru->pointer = NULL;
    return peminjamBaru;
}

int kuota[5] = {1, 1, 1, 1, 1};

void login(){
    char username[20], pass[10];
    system("cls");
    printf("________________");
    printf("\n\nLOGIN\n");
    printf("________________\n");
    printf("Masukkan Username     : ");
    scanf(" %[^\n]",&username);
    printf("Masukkan Password     : ");
    scanf(" %[^\n]",&pass);

    if((strcmp(username,"admin")==0) && (strcmp(pass,"admin")== 0)){
        loading();
    }
    else{
        printf("Unknown username or password. Please try again.\n");
        system("pause");
        login();
    }
}

void loading(){
    int i;
    printf("\n");
    for (i = 0; i <= 27; i++){
        printf("Loading... %d%%", i);
        Sleep(50);
        printf("\r");
    }
    for (i = 27; i <= 52; i++){
        printf("Loading... %d%%", i);
        Sleep(100);
        printf("\r");
    }
    for (i = 52; i <= 70; i++){
        printf("Loading... %d%%", i);
        Sleep(150);
        printf("\r");
    }
    for (i = 70; i <= 85; i++){
        printf("Loading... %d%%", i);
        Sleep(100);
        printf("\r");
    }
    for (i = 85; i <= 100; i++){
        printf("Loading... %d%%", i);
        Sleep(50);
        printf("\r");
    }
    sleep(1);
    printf("Loading selesai.\n");
    sleep(1);
    printf("Selamat datang!");
    sleep(1);
    frontMenu();
}

void hapusData(peminjam *cari){
    peminjam *hapus = head; peminjam *nodeSebelum = NULL;
    while (hapus != NULL)
    {
        if (strcmp(hapus->nama, cari->nama) == 0)
        {
            if (nodeSebelum != NULL)
            {
                nodeSebelum->pointer = hapus->pointer;
            }
            if (cari->motor == 1)
                kuota[0] = 1;
            else if (cari->motor == 2)
                kuota[1] = 1;
            else if (cari->motor == 3)
                kuota[2] = 1;
            else if (cari->motor == 4)
                kuota[3] = 1;
            else if (cari->motor == 5)
                kuota[4] = 1;
            free(hapus);
            return;
        }
        else{
            nodeSebelum = hapus;
            hapus = hapus->pointer;
        }
    }
    printf("\n");
}

void sortNode(){
    peminjam *current = head, *index = NULL;  
    int temp, tempMotor; char tempString[4][100];
    if(head == NULL)  
        return;  
    else
    {  
        while(current != NULL)
        {  
            index = current->pointer;
            while(index != NULL)
            {  
                if(current->hari > index->hari)
                {  
                    temp = current->hari;
                    strcpy(tempString[0], current->nama);
                    strcpy(tempString[1], current->alamat);
                    strcpy(tempString[2], current->nik);
                    strcpy(tempString[3], current->telpon);
                    tempMotor = current->motor;

                    current->hari = index->hari;
                    strcpy(current->nama, index->nama);
                    strcpy(current->alamat, index->alamat);
                    strcpy(current->nik, index->nik);
                    strcpy(current->telpon, index->telpon);
                    current->motor = index->motor;
                    
                    index->hari = temp;
                    strcpy(index->nama, tempString[0]);
                    strcpy(index->alamat, tempString[1]);
                    strcpy(index->nik, tempString[2]);
                    strcpy(index->telpon, tempString[3]);
                    index->motor = tempMotor;
                }  
                index = index->pointer;  
            }  
            current = current->pointer;  
        }      
    }  
}

void cariNode(){
    peminjam *cari = head; int search = 0; int choice; int motor;
    char nama[50];
    system("cls");
    printf("Masukkan nama yang ingin dicari: ");
    scanf(" %[^\n]s", &nama);
    while (cari != NULL)
    {
        if (strcmp(cari->nama, nama) == 0){
            printf("\n*****************************************\n");
            printf("Nama                : %s \n", cari->nama);
            printf("Nomor Telpon        : %s \n", cari->telpon);
            printf("Alamat              : %s \n", cari->alamat);
            printf("NIK                 : %s \n", cari->nik);
            printf("Lama meminjam       : %3.0f hari\n", cari->hari);
            printf("Motor yang dipinjam : ");
            if (cari->motor == 1)
                printf("Honda BeAT\n");
            if (cari->motor == 2)
                printf("Honda PCX\n");
            if (cari->motor == 3)
                printf("Yamaha NMax\n");
            if (cari->motor == 4)
                printf("Yamaha XMax\n");
            if (cari->motor == 5)
                printf("Suzuki Avenis\n");
            printf("\n**JUMLAH YANG HARUS DIBAYAR : Rp %3.3f**\n", cari->hari*40);
            printf("******************************************\n");
            search = 1;
            break;
        }
        cari = cari->pointer;
    }
    if (search == 0)
    {
        printf("Nama tidak ditemukan.\n");
        system("pause");
        printList();
    }
    else if (search == 1)
    {
        printf("1. Print Data\n");
        printf("2. Ubah Data\n");
        printf("3. Hapus\n");
        printf("4. Keluar\n"); 
        printf("Input: "); scanf("%d", &choice);
        if (choice == 1)
        {
            FILE *cetak;
            cetak = fopen("PeminjamMotor.txt", "w");
            fprintf(cetak, "************   STAR RENT   **************\n");
            fprintf(cetak, "Nama                : %s\n", cari->nama);
            fprintf(cetak, "Nomor telepon       : %s\n", cari->telpon);
            fprintf(cetak, "Alamat              : %s\n", cari->alamat);
            fprintf(cetak, "NIK                 : %s\n", cari->nik);
            fprintf(cetak, "Lama meminjam       : %3.0f\n", cari->hari);
            fprintf(cetak, "Motor yang dipinjam : ");
            if (cari->motor == 1)
                fprintf(cetak, "Honda BeAT\n\n");
            else if (cari->motor == 2)
                fprintf(cetak, "Honda PCX\n\n");
            else if (cari->motor == 3)
                fprintf(cetak, "Yamaha NMax\n\n");
            else if (cari->motor == 4)
                fprintf(cetak, "Yamaha XMax\n\n");
            else if (cari->motor == 5)
                fprintf(cetak, "Suzuki Avenis\n\n");
            fprintf(cetak, "===JUMLAH YANG HARUS DIBAYAR: Rp %3.3f===\n", cari->hari * 40);
            fprintf(cetak, "*****************************************\n");
            fclose(cetak);
            printf("Data berhasil dicetak. \n");
            system("pause");
            frontMenu();
        }
        else if (choice == 2)
        {
            printf("\nData apa yang ingin diubah?\n");
            printf("1. Nama\n");
            printf("2. Nomor telepon\n");
            printf("3. Alamat\n");
            printf("4. NIK\n");
            printf("5. Lama meminjam\n");
            printf("6. Motor yang dipinjam\n");
            printf("Input: "); scanf("%d", &choice);
            if (choice == 1)
            {
                printf("Nama: "); scanf(" %[^\n]s", cari->nama);
                printf("Data berhasil diubah. \n"); system("pause"); printList();
            }
            else if (choice == 2)
            {
                printf("Nomor telpon: "); scanf(" %[^\n]s", cari->telpon);
                printf("Data berhasil diubah. \n"); system("pause"); printList();
            }
            else if (choice == 3)
            {
                printf("Alamat: "); scanf(" %[^\n]s", cari->alamat);
                printf("Data berhasil diubah. \n"); system("pause"); printList();
            }
            else if (choice == 4)
            {
                printf("Nomor NIK: "); scanf(" %[^\n]s", cari->nik);
                printf("Data berhasil diubah. \n"); system("pause"); printList();
            }
            else if (choice == 5)
            {
                printf("Nomor lama meminjam: "); scanf("%f", &cari->hari);
                printf("Data berhasil diubah. \n"); system("pause"); printList();
            }
            else if (choice == 6)
            {
                if (cari->motor == 1)
                    kuota[0] = 1;
                else if (cari->motor == 2)
                    kuota[1] = 1;
                else if (cari->motor == 3)
                    kuota[2] = 1;
                else if (cari->motor == 4)
                    kuota[3] = 1;
                else if (cari->motor == 5)
                    kuota[4] = 1;
                motor = pilihMotor();
                cari->motor = motor;
                printf("Data berhasil diubah. \n"); system("pause"); printList();
            }
            else 
                cariNode();
        }
        else if (choice == 3)
        {
           hapusData(cari);
           system("pause");
           printList();
        }
        else if (choice == 4)
            frontMenu();
        else
            printList();
    }
}

void inputData(){
    char tempNama[50], tempAlamat[100], tempNik[16], tempTelp[15]; float tempHari; int tempMotor; 
    system("cls");
    printf("Masukkan nama                       : "); scanf(" %[^\n]s", &tempNama);
    printf("Masukkan nomor telepon              : "); scanf(" %[^\n]s", &tempTelp);
    printf("Masukkan alamat                     : "); scanf(" %[^\n]s", &tempAlamat);
    printf("Masukkan nik                        : "); scanf(" %[^\n]s", &tempNik);
    printf("Masukkan lama meminjam (dalam hari) : "); scanf("%f", &tempHari);
    tempMotor = pilihMotor();
    temp = buatBaru(tempNama, tempAlamat, tempNik, tempHari, tempTelp, tempMotor);
    temp->pointer = head;
    head = temp;
    system("pause");
    frontMenu();
}

void frontMenu(){
    int input; int jumlahMotor = 0; int i;
    system("cls");
    printf("****************************\n");
    printf("SELAMAT DATANG DI STAR RENT!\n");
    printf("****************************\n");
    printf("1. Pinjam Motor\n");
    printf("2. Lihat Peminjam\n");
    printf("3. Keluar\n\n");
    printf("Pilihan anda: "); scanf("%d", &input);
    printf("****************************\n");
    if (input == 1)
    {
        inputData();
    }
    else if (input == 2)
    {
        printList();
    }
    else if (input == 3)
    {
        exit(0);
    }
    else{
        frontMenu();
    }

}

int pilihMotor(){
    int input;
    printf("Pilihan motor:\n");
    if (kuota[0])
        printf("1. Honda BeAT\n");
    if (kuota[1])
        printf("2. Honda PCX\n");
    if (kuota[2])
        printf("3. Yamaha NMax\n");
    if (kuota[3])
        printf("4. Yamaha XMax\n");
    if (kuota[4])
        printf("5. Suzuki Avenis\n");
    printf("Pilihlah motor anda: \n"); scanf("%d", &input);
    if (input == 1 && kuota[0] > 0)
    {
        kuota[0]--;
        return input;
    }
    else if (input == 2 && kuota[1] > 0)
    {
        kuota[1]--;
        return input;
    }
    else if (input == 3 && kuota[2] > 0)
    {
        kuota[2]--;
        return input;
    }
    else if (input == 4 && kuota[3] > 0)
    {
        kuota[3]--;
        return input;
    }
    else if (input == 5 && kuota[4] > 0)
    {
        kuota[4]--;
        return input;
    }
    else{
        printf("\nMotor sudah diambil\n");
        pilihMotor();
    }
}

void printList(){
    peminjam *read = head;
    int input = 0;
    system("cls");
    
    printf("\n=======================================\n");
    if (read == NULL)
    {
        printf("List kosong");
        return;
    }
    while (read != NULL)
    {
        printf("\n***************************************\n");
        printf("Nama                : %s \n", read->nama);
        printf("Nomor Telpon        : %s \n", read->telpon);
        printf("Alamat              : %s \n", read->alamat);
        printf("NIK                 : %s \n", read->nik);
        printf("Lama meminjam       : %3.0f hari\n", read->hari);
        printf("Motor yang dipinjam : ");
        if (read->motor == 1)
            printf("Honda BeAT\n");
        if (read->motor == 2)
            printf("Honda PCX\n");
        if (read->motor == 3)
            printf("Yamaha NMax\n");
        if (read->motor == 4)
            printf("Yamaha XMax\n");
        if (read->motor == 5)
            printf("Suzuki Avenis\n");
        printf("\n**JUMLAH YANG HARUS DIBAYAR : Rp %3.3f\n", read->hari * 40);
        printf("***************************************\n");
        read = read->pointer;
    }
    printf("\n=======================================\n");
    printf("1. Cari\n");
    printf("2. Urutkan\n");
    printf("3. Kembali\n");
    printf("Input: "); scanf("%d", &input);
    if (input == 1)
        cariNode();
    else if (input == 2){
        sortNode();
        printf("Sorting selesai");
        frontMenu();
    }
    else if (input == 3)
        frontMenu();
    else
        printList();
    
}


int main(){
    system("cls");
    login();
    return 0;
}