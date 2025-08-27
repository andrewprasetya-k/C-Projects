#include <stdio.h>
#include <ctype.h>
int main ()
{
    char customer[10];
    char c;
    while(1){
        FILE * fptr; FILE * pembeli;
        fptr = fopen("customer.txt", "a");
        pembeli = fopen("pembeli.txt", "a");
        printf("Nama pembeli: ");
        scanf("%s", &customer);
        fprintf(pembeli, "%s\n", customer);
        // while((customer = getchar()) != '\n' )
        // {
        //     customer = toupper(customer);
        //     //putc(customer, fptr);
        //     putc(customer, pembeli);
        // }
        // fprintf(pembeli, "\n");
        fclose(fptr);
        fclose(pembeli);

        // fopen("customer.txt", "r");
        // while((c = getc(fptr)) != EOF)
        // {
        //     printf("%c", c);
        // }
        // fclose(customer);
        
        // printf("\n\n\n");
        
        // fopen("pembeli.txt", "r");
        // while((customer = getc(pembeli)) != EOF)
        // {
        //     printf("%c", customer);
        // }
        // fclose(pembeli);
    }


    return 0;
}