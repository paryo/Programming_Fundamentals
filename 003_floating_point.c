#include <stdio.h>

void floating_point(float a , float b) {

    float division = a/b;

    printf("Division is %.2f\n" , division);


}

int main() {

    float num1 , num2;

    printf("Please enter value of float \n: ");

    scanf("%f  %f", &num1,&num2);

    floating_point(num1,num2);


    return 0;
}