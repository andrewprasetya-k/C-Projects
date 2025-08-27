#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <time.h>

void mainMenu(){
    char ch1, password[100];
    int i, username;
    system("cls");
    printf(".  V   _ _ V.      _ _ V.      _ _ V.              __      __  __        __              _ _ V   .    _ _ V   .       V \n");
    printf("\/ \\  //\\ \/ \\  //\ \\/ \\  //\\ \/ \\  //\\          \\ . /|__ |   /   / .\\ |\\/| |__  |           \\/ \\  //\\ \\/ \\  //\\//\ \\/ \\/ // \n");
    printf(" __\\/_  \\/ __\\/_  \\/ __\\/_  \\/ __\\/_          V V |__ |__ \\__ \\__/ |  | |__  o           _\\/   /__\\/ _\\/   /__\\/\_\\/  \\\n\n\n");
    printf("Username: ");
    scanf("%i", username);
    printf("Password: ");
    for(i=0; i<100; i++)
    {
        ch1=getch();
        password[i]=ch1;
        if(ch1!=13){
            printf("*");
        }
        if(ch1 == 13){
            break;
        }
    }
    password[i]='\0';
    printf("\n%s", password);
}

int main()
{
    mainMenu();
    return 0;
}

