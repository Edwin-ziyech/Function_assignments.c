/*
Name:Edwin Mbugua
Reg:CT100/G/26127/25
programe to convert temperature from fahrenhe to degree celcius
*/
#include <stdio.h>

void int(){
float convertToCelsius(float fahrenheit) 
    return (fahrenheit - 32) * 5.0 / 9.0;
}

int main() {
    float fahrenheit;
    printf("Enter temperature in Fahrenheit: ");
    scanf("%f", &fahrenheit);

    float celsius = convertToCelsius(fahrenheit);
    printf("%.2f°F is approximately %.2f°C\n", fahrenheit, celsius);

    return 0;
}