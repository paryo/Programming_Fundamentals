#include <stdio.h>

void calculate_area(double r , double PI) {

    r = r*r;

    printf("%.1f \n",r);

    printf("%.5f", PI*r);

}

void calculate_circumference(double circumference , double PI ,double r) {

   double total = circumference * PI;

    printf("%f \n",total);

    printf("%f", total*r);




}



int main() {

    // calculate_area(5.0,3.14159);

    calculate_circumference(2.0,3.14159,5);

    return 0;
}