#include <stdio.h>

int main(){
    int celcius, fahrenheit, reamur, kelvin;
    printf("Masukkan suhu (derajat celsius): ");
    scanf("%i", &celcius);
    fahrenheit = (celcius*9/5) + 32;
    reamur = celcius *4/5;
    kelvin = celcius + 237;
    printf("%i Celsius = %i Fahrenheit\n", celcius, fahrenheit);
    printf("%i Celcius = %i Reamur    \n", celcius, reamur);
    printf("%i Celcius = %i Kelvin \n", celcius, kelvin);
    return 0;
}