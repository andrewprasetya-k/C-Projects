#include <stdio.h>
#include <windows.h>
#include <time.h>
#include <unistd.h>
#include <conio.h>
#include <stdlib.h>

int main(){
    int i = 0;
    int x = 10;
    char pw,username[100];
    char password[100] ="";
    printf("Login");
    printf("Username :");
    scanf("%[^\n]",&username);
    printf("Password :");
    fflush(stdin);
    while((pw=(char)_getch()) != '\r' ){
        if(pw==8){//untuk hapus password //8 = keyboard backspace untuk hapus
            password[i]='\0';

            printf(" ");
            i--;
        }
        else{
            password[i] = pw;
            printf("*");
            x++;
            i++;
        }
    }
    printf("\n");
    
    if(((strcmp(username,"Andrew")==0) && (strcmp(password,"672022007")==0))||((strcmp(username,"Rara")==0) && (strcmp(password,"672022028")==0))){
        sleep(1);
        printf("You have successfully logged in");printf(" %s\n",username);
    }
    else{
        printf("Unknown Username or Password");
    }
    return 0;
}