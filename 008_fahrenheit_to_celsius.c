#include <stdio.h>

double fahrenheit_to_celsius(double fahrenheit) {

    return (fahrenheit-32)*5.0/9.0;
}

int main() {

    printf("%.2f", fahrenheit_to_celsius(89));

    return 0;
}