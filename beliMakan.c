#include <stdio.h>
#include <stdlib.h>

void menuNasi(int menuSelect, int confirmMenu, int mc1, int mc2, int mc3, int mc4)
{
    menuSelect = 0; confirmMenu = 0;
    int ap1 = 0; int key = 0; int ap2 = 0; int ap3 = 0; int bakwan = 0;
    system("cls");
    printf("APPETIZER\n");
    printf("Press enter to add item and backspace to remove\n");
    printf("     1. Classic Caesar Salad\n");
    printf("     2. Caviar and Creme Fraiche Tartlets\n");
    printf("     3. Pan-Seared Foie Gras\n");
    printf("     4. Bakwan\n\n");
    printf("     PROCEED TO MAIN COURSE\n");
    while ((key = getch()) != 27){
        if (key == 80)
        {
            menuSelect += 1;
            if (menuSelect >= 6)
            {
                menuSelect = 1;
            }
            
        }
        else if (key == 72)
        {
            menuSelect -= 1;
            if (menuSelect <= 0)
            {
                menuSelect = 5;
            }
        }   
        if (menuSelect == 1)
        {
            system("cls");
            printf("APPETIZER\n");
            printf("Press enter to add item and backspace to remove\n");
            printf(" --> 1. Classic Caesar Salad\n");
            printf("     2. Caviar and Creme Fraiche Tartlets\n");
            printf("     3. Pan-Seared Foie Gras\n");
            printf("     4. Bakwan\n\n");
            printf("     PROCEED TO MAIN COURSE\n");
            confirmMenu = 1;
        }
        else if (menuSelect == 2)
        {
            system("cls");
            printf("APPETIZER\n");
            printf("Press enter to add item and backspace to remove\n");
            printf("     1. Classic Caesar Salad\n");
            printf(" --> 2. Caviar and Creme Fraiche Tartlets\n");
            printf("     3. Pan-Seared Foie Gras\n");
            printf("     4. Bakwan\n\n");
            printf("     PROCEED TO MAIN COURSE\n");
            confirmMenu = 2;

        }
        else if (menuSelect == 3)
        {
            system("cls");
            printf("APPETIZER\n");
            printf("Press enter to add item and backspace to remove\n");
            printf("     1. Classic Caesar Salad\n");
            printf("     2. Caviar and Creme Fraiche Tartlets\n");
            printf(" --> 3. Pan-Seared Foie Gras\n");
            printf("     4. Bakwan\n\n");
            printf("     PROCEED TO MAIN COURSE\n");
            confirmMenu = 3;
        }
        else if (menuSelect == 4)
        {
            system("cls");
            printf("APPETIZER\n");
            printf("Press enter to add item and backspace to remove\n");
            printf("     1. Classic Caesar Salad\n");
            printf("     2. Caviar and Creme Fraiche Tartlets\n");
            printf("     3. Pan-Seared Foie Gras\n");
            printf(" --> 4. Bakwan\n\n");
            printf("     PROCEED TO MAIN COURSE\n");
            confirmMenu = 4;
        }
        else if (menuSelect == 5)
        {
            system("cls");
            printf("APPETIZER\n");
            printf("Press enter to add item and backspace to remove\n");
            printf("     1. Classic Caesar Salad\n");
            printf("     2. Caviar and Creme Fraiche Tartlets\n");
            printf("     3. Pan-Seared Foie Gras\n");
            printf("     4. Bakwan\n\n");
            printf(" --> PROCEED TO MAIN COURSE\n");
            confirmMenu = 5;
        }
        if (key == 13 || key == 'd')
        {
            switch (confirmMenu)
            {
            case 1:
            ap1 += 1;
            break;
            case 2:
            ap2 += 1;
            break;
            case 3:
            ap3 += 1;
            break;
            case 4:
            bakwan += 1;
            break;
            case 5:
            menuMainC(menuSelect, confirmMenu, ap1, ap2, ap3, bakwan, mc1, mc2, mc3, mc4);
            default:
            confirmMenu = 0;
            break;
            }
        }
        if (key == 8 || key == 46)
        {
            switch (confirmMenu)
            {
            case 1:
            ap1 -= 1;
            break;
            case 2:
            ap2 -= 1;
            break;
            case 3:
            ap3 -= 1;
            break;
            case 4:
            bakwan -= 1;
            break;
            case 5:
            printf("");
            default:
            confirmMenu = 0;
            break;
            }
        }
        if (ap1 != 0 || ap2 != 0 || ap3 != 0 || bakwan != 0)
        {
        printf("\nOrdered Appetizer: \n");
        printf("Classic Caesar Salad              : %i\n", ap1);
        printf("Caviar and Creme Fraiche Tartlets : %i\n", ap2);
        printf("Pan-Seared Foie Gras              : %i\n", ap3);
        printf("Bakwan                            : %i\n", bakwan);
        }
    }
}

void menuMainC(int menuSelect, int confirmMenu, int ap1, int ap2, int ap3, int bakwan, int d1, int d2, int d3, int d4)
{
    menuSelect = 0;
    confirmMenu = 0;
    int mc1 = 0; int key = 0; int mc2 = 0; int mc3 = 0; int mc4 = 0;
    system("cls");
    printf("MAIN COURSE\n");
    printf("Press enter to add item and backspace to remove\n");
    printf("     1. Lobster Thermidor\n");
    printf("     2. Beef Wellington\n");
    printf("     3. Jangan Gori\n");
    printf("     4. Chicken Cordon Bleu\n\n");
    printf("     Return to Appetizer\n\n");
    printf("     PROCEED TO DESSERT\n");
    while ((key = getch()) != 27){
        if (key == 80)
        {
            menuSelect += 1;
            if (menuSelect >= 7)
            {
                menuSelect = 1;
            }
            
        }
        else if (key == 72)
        {
            menuSelect -= 1;
            if (menuSelect <= 0)
            {
                menuSelect = 6;
            }
        }   
        if (menuSelect == 1)
        {
            system("cls");
            printf("MAIN COURSE\n");
            printf("Press enter to add item and backspace to remove\n");
            printf(" --> 1. Lobster Thermidor\n");
            printf("     2. Beef Wellington\n");
            printf("     3. Jangan Gori\n");
            printf("     4. Chicken Cordon Bleu\n\n");
            printf("     Return to Appetizer\n\n");
            printf("     PROCEED TO DESSERT\n");
            confirmMenu = 1;
        }
        else if (menuSelect == 2)
        {
            system("cls");
            printf("MAIN COURSE\n");
            printf("Press enter to add item and backspace to remove\n");
            printf("     1. Lobster Thermidor\n");
            printf(" --> 2. Beef Wellington\n");
            printf("     3. Jangan Gori\n");
            printf("     4. Chicken Cordon Bleu\n\n");
            printf("     Return to Appetizer\n\n");
            printf("     PROCEED TO DESSERT\n");
            confirmMenu = 2;

        }
        else if (menuSelect == 3)
        {
            system("cls");
            printf("MAIN COURSE\n");
            printf("Press enter to add item and backspace to remove\n");
            printf("     1. Lobster Thermidor\n");
            printf("     2. Beef Wellington\n");
            printf(" --> 3. Jangan Gori\n");
            printf("     4. Chicken Cordon Bleu\n\n");
            printf("     Return to Appetizer\n\n");
            printf("     PROCEED TO DESSERT\n");
            confirmMenu = 3;
        }
        else if (menuSelect == 4)
        {
            system("cls");
            printf("MAIN COURSE\n");
            printf("Press enter to add item and backspace to remove\n");
            printf("     1. Lobster Thermidor\n");
            printf("     2. Beef Wellington\n");
            printf("     3. Jangan Gori\n");
            printf(" --> 4. Chicken Cordon Bleu\n\n");
            printf("     Return to Appetizer\n\n");
            printf("     PROCEED TO DESSERT\n");
            confirmMenu = 4;
        }
        else if (menuSelect == 5)
        {
            system("cls");
            printf("MAIN COURSE\n");
            printf("Press enter to add item and backspace to remove\n");
            printf("     1. Lobster Thermidor\n");
            printf("     2. Beef Wellington\n");
            printf("     3. Jangan Gori\n");
            printf("     4. Chicken Cordon Bleu\n\n");
            printf(" --> Return to Appetizer\n\n");
            printf("     PROCEED TO DESSERT\n");
            confirmMenu = 5;
        }
        else if (menuSelect == 6)
        {
            system("cls");
            printf("MAIN COURSE\n");
            printf("Press enter to add item and backspace to remove\n");
            printf("     1. Lobster Thermidor\n");
            printf("     2. Beef Wellington\n");
            printf("     3. Jangan Gori\n");
            printf("     4. Chicken Cordon Bleu\n\n");
            printf("     Return to Appetizer\n\n");
            printf(" --> PROCEED TO DESSERT\n");
            confirmMenu = 6;
        }
        if (key == 13 || key == 'd')
        {
            switch (confirmMenu)
            {
            case 1:
            mc1 += 1;
            break;
            case 2:
            mc2 += 1;
            break;
            case 3:
            mc3 += 1;
            break;
            case 4:
            mc4 += 1;
            break;
            case 5:
            menuNasi(menuSelect, confirmMenu, mc1, mc2, mc3, mc4);
            case 6:
            menuDessert(menuSelect, confirmMenu, ap1, ap2, ap3, bakwan, mc1, mc2, mc3, mc4);
            break;
            default:
            confirmMenu = 0;
            break;
            }
        }
        if (key == 8 || key == 46)
        {
            switch (confirmMenu)
            {
            case 1:
            mc1 -= 1;
            break;
            case 2:
            mc2 -= 1;
            break;
            case 3:
            mc3 -= 1;
            break;
            case 4:
            mc4 -= 1;
            break;
            case 5:
            printf("");
            break;
            case 6:
            printf("");
            break;
            default:
            confirmMenu = 0;
            break;
            }
        }
        if (mc1 != 0 || mc2 != 0 || mc3 != 0 || mc4 != 0)
        {
        printf("\nOrdered Main Course(s): \n");
        printf("Lobster Thermidor     : %i\n", mc1);
        printf("Beef Wellington       : %i\n", mc2);
        printf("Jangan Gori           : %i\n", mc3);
        printf("Chicken Cordon Bleu   : %i\n", mc4);
        }
    }
}

void menuDessert(int menuSelect, int confirmMenu, int ap1, int ap2, int ap3, int bakwan, int mc1, int mc2, int mc3, int mc4)
{
    menuSelect = 0;
    confirmMenu = 0;
    int d1 = 0; int key = 0; int d2 = 0; int d3 = 0; int d4 = 0;
    system("cls");
    printf("DESSERT\n");
    printf("Press enter to add item and backspace to remove\n");
    printf("     1. Creme Brulee\n");
    printf("     2. Pisang Coklat\n");
    printf("     3. Chocolate Souffle\n");
    printf("     4. Brownie Sundae\n\n");
    printf("     Return to Main Course\n\n");
    printf("     PROCEED TO RESTAURANT BILL\n");
    while ((key = getch()) != 27){
        if (key == 80)
        {
            menuSelect += 1;
            if (menuSelect >= 7)
            {
                menuSelect = 1;
            }
            
        }
        else if (key == 72)
        {
            menuSelect -= 1;
            if (menuSelect <= 0)
            {
                menuSelect = 6;
            }
        }   
        if (menuSelect == 1)
        {
            system("cls");
            printf("DESSERT\n");
            printf("Press enter to add item and backspace to remove\n");
            printf(" --> 1. Creme Brulee\n");
            printf("     2. Pisang Coklat\n");
            printf("     3. Chocolate Souffle\n");
            printf("     4. Brownie Sundae\n\n");
            printf("     Return to Main Course\n\n");
            printf("     PROCEED TO RESTAURANT BILL\n");
            confirmMenu = 1;
        }
        else if (menuSelect == 2)
        {
            system("cls");
            printf("DESSERT\n");
            printf("Press enter to add item and backspace to remove\n");
            printf("     1. Creme Brulee\n");
            printf(" --> 2. Pisang Coklat\n");
            printf("     3. Chocolate Souffle\n");
            printf("     4. Brownie Sundae\n\n");
            printf("     Return to Main Course\n\n");
            printf("     PROCEED TO RESTAURANT BILL\n");
            confirmMenu = 2;

        }
        else if (menuSelect == 3)
        {
            system("cls");
            printf("DESSERT\n");
            printf("Press enter to add item and backspace to remove\n");
            printf("     1. Creme Brulee\n");
            printf("     2. Pisang Coklat\n");
            printf(" --> 3. Chocolate Souffle\n");
            printf("     4. Brownie Sundae\n\n");
            printf("     RETURN TO MAIN COURSE\n\n");
            printf("     PROCEED TO RESTAURANT BILL\n");
            confirmMenu = 3;
        }
        else if (menuSelect == 4)
        {
            system("cls");
            printf("DESSERT\n");
            printf("Press enter to add item and backspace to remove\n");
            printf("     1. Creme Brulee\n");
            printf("     2. Pisang Coklat\n");
            printf("     3. Chocolate Souffle\n");
            printf(" --> 4. Brownie Sundae\n\n");
            printf("     RETURN TO MAIN COURSE\n\n");
            printf("     PROCEED TO RESTAURANT BILL\n");
            confirmMenu = 4;
        }
        else if (menuSelect == 5)
        {
            system("cls");
            printf("DESSERT\n");
            printf("Press enter to add item and backspace to remove\n");
            printf("     1. Creme Brulee\n");
            printf("     2. Pisang Coklat\n");
            printf("     3. Chocolate Souffle\n");
            printf("     4. Brownie Sundae\n\n");
            printf(" --> RETURN TO MAIN COURSE\n\n");
            printf("     PROCEED TO RESTAURANT BILL\n");
            confirmMenu = 5;
        }
        else if (menuSelect == 6)
        {
            system("cls");
            printf("DESSERT\n");
            printf("Press enter to add item and backspace to remove\n");
            printf("     1. Creme Brulee\n");
            printf("     2. Pisang Coklat\n");
            printf("     3. Chocolate Souffle\n");
            printf("     4. Brownie Sundae\n\n");
            printf("     Return to Main Course\n\n");
            printf(" --> PROCEED TO RESTAURANT BILL\n");
            confirmMenu = 6;
        }
        
        if (key == 13 || key == 'd')
        {
            switch (confirmMenu)
            {
            case 1:
            d1 += 1;
            break;
            case 2:
            d2 += 1;
            break;
            case 3:
            d3 += 1;
            break;
            case 4:
            d4 += 1;
            break;
            case 5:
            menuMainC(menuSelect, confirmMenu, ap1, ap2, ap3, bakwan, d1, d2, d3, d4);
            break;
            case 6:
            system("cls");
            menuTagihan(ap1, ap2, ap3, bakwan, mc1, mc2, mc3, mc4, d1, d2, d3, d4);
            default:
            confirmMenu = 0;
            break;
            }
        }
        if (key == 8 || key == 46)
        {
            switch (confirmMenu)
            {
            case 1:
            d1 -= 1;
            break;
            case 2:
            d2 -= 1;
            break;
            case 3:
            d3 -= 1;
            break;
            case 4:
            d4 -= 1;
            break;
            case 5:
            printf("");
            break;
            case 6:
            printf("");
            break;
            default:
            confirmMenu = 0;
            break;
            }
        }
        if (d1 != 0 || d2 != 0 || d3 != 0 || d4 != 0)
        {
            printf("\nOrdered Dessert(s): \n");
            printf("Creme Brulee                   : %i\n", d1);
            printf("Pisang Coklat                  : %i\n", d2);
            printf("Chocolate Souffle              : %i\n", d3);
            printf("Brownie Sundae                 : %i\n", d4);
        }
    }
    system("cls");
}

void menuTagihan(int ap1, int ap2, int ap3, int bakwan, int mc1, int mc2, int mc3, int mc4, int d1, int d2, int d3, int d4)
{
    int hargaAp1 = ap1 * 65000; int hargaAp2 = ap2 * 85000; int hargaAp3 =  ap3 * 120000; int hargaBakwan =  bakwan * 23500;
    int hargaMc1 =  mc1 * 358000; int hargaMc2 =  mc2 * 585000; int hargaMc3 = mc3 * 85000; int hargaMc4 = mc4 * 265000;
    int hargaD1 = d1 * 46000; int hargaD2 =  d2 * 35000; int hargaD3 = d3 * 66600; int hargaD4 = d4 * 59900;
    int hargatotal = hargaAp1+hargaAp2+hargaAp3+hargaBakwan+hargaMc1+hargaMc2+hargaMc3+hargaMc4+hargaD1+hargaD2+hargaD3+hargaD4; char customer[100];
    system("cls");
    printf("Pemesan: ");
    scanf("%s", customer);
    system("cls");
    printf("Pesanan atas nama %s\n", customer);
    printf("Jumlah yang harus dibayarkan: \n");
    if (ap1 >= 1)
    {
        printf("Classic Caesar Salad"); printf("--%i", ap1); printf("--%i", hargaAp1); printf("\n");
    }
    if (ap2 >= 1)
    {
        printf("Caviar and Creme Fraiche Tartlets"); printf("--%i", ap2); printf("--%i", hargaAp2); printf("\n");
    }
    if (ap3 >= 1)
    {
        printf("Pan-Seared Foie Gras"); printf("--%i", ap3); printf("--%i", hargaAp3); printf("\n"); 
    }
    if (bakwan >= 1)
    {
        printf("Bakwan"); printf("--%i", bakwan); printf("--%i", hargaBakwan); printf("\n");
    }
    //main course
    if (mc1 >= 1)
    {
        printf("Lobster Thermidor"); printf("--%i", mc1); printf("--%i", hargaMc1); printf("\n");
    }
    if (mc2 >= 1)
    {
        printf("Beef Wellington"); printf("--%i", mc2); printf("--%i", hargaMc2); printf("\n");
    }
    if (mc3 >= 1)
    {
        printf("Jangan Gori"); printf("--%i", mc3); printf("--%i", hargaMc3); printf("\n"); 
    }
    if (mc4 >= 1)
    {
        printf("Chicken Cordon Bleu"); printf("--%i", mc4); printf("--%i", hargaMc4); printf("\n");
    }
    //dessert
    if (d1 >= 1)
    {
        printf("Creme Brulee"); printf("--%i", d1); printf("--%i", hargaD1); printf("\n");
    }
    if (d2 >= 1)
    {
        printf("Pisang Coklat"); printf("--%i", d2); printf("--%i", hargaD2); printf("\n");
    }
    if (d3 >= 1)
    {
        printf("Chocolate Souffle"); printf("--%i", d3); printf("--%i", hargaD3); printf("\n"); 
    }
    if (d4 >= 1)
    {
        printf("Brownie Sundae"); printf("--%i", d4); printf("--%i", hargaD4); printf("\n");
    } 
    printf("\n\n");
    printf("Harga total yang perlu dibayarkan: %i", hargatotal);
}

int main(int ap1, int ap2, int ap3, int bakwan, int mc1, int mc2, int mc3, int mc4, int d1, int d2, int d3, int d4)
{
    int key = 0;
    int menuSelect = 0;
    int confirmMenu = 0;
    system("cls");
    printf("Selamat datang di AR FOODS\n");
    printf("Silahkan pilih menu yang tersedia di warung makan kami\n");
    menuNasi(menuSelect, confirmMenu, mc1, mc2, mc3, mc4);
    ap1 = 0; ap2 = 0; ap3 = 0; bakwan = 0;

    return 0;
}