#include <stdio.h>

double celsius_to_fahrenheit(double celsius) {

    return (celsius*9.0/5.0) + 32;

}

int main() {

    printf("%.2f", celsius_to_fahrenheit(25));

    return 0;
}