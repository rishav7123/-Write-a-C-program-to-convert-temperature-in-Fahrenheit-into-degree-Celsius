// Write a ‘C’ program to convert temperature in fahrenheit into degree celcius
#include<stdio.h>
int main(){
    float fa,c;
    printf("Enter temperature in fahrenheit: ");
    scanf("%f", &fa);

    c = (fa - 32)*5.0/9.0;
    printf("Temperature in Celcius is: %.2f", c);

    return 0;
}