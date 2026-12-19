#include <stdio.h>

void calculate_simple_intrest(double p, double r,double t) {

    double simple_intrest = p*r*t/100;


    printf("%.1f", simple_intrest);

}

int main() {

    calculate_simple_intrest(10000.0,5.0,2.0);


    return 0;
}