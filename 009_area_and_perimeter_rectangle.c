#include<stdio.h>

double area_of_rectangle(double length , double width) {

    return length*width;


}

double area_of_perimeter(double length , double width ) {


    return 2*(length+width);
}

int main() {

   printf("%.1f \n",area_of_rectangle(10,5));

    printf("%.1f",area_of_perimeter(10,5));

    return 0;
}