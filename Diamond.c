int main(){
    int i, j, tinggi;
    tinggi = 5;
    system("cls");
    for(i = 0; i < tinggi; i++){
        for (j = 0; j < tinggi-i; j++)
        {
            printf(" ");
        }
        for (j = 0; j <= i*2; j++)
        {
            printf("*");
        }
        
        printf("\n");
    }
    for(i = 1; i < tinggi; i++){
        for (j = 0; j <= i; j++)
        {
            printf(" ");
        }
        for (j = 1; j < (tinggi-i)*2; j++)
        {
            printf("*");
        }
        
        printf("\n");
    }
    // for (i = 0; i < panjang; i++)
    // {
    //     for (j = 0; j < i+1; j++)
    //     {
    //         printf(" ");
            
    //     }
    //     for (j = 0; j <= 2*panjang-i; j++)
    //     {
    //         printf("^");
    //     }
    //     printf("\n");
    // }

    return 0;

}