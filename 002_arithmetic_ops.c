#include <stdio.h>

void calculations(int a , int b) {

    int sum = a+b;

    printf("Sum is :%d\n",sum);

    int difference = a-b;

    printf("Difference is :%d\n",difference);

    int Product = a*b;

    printf("Product is : %d\n" , Product);

    int quotient = a/b;

    printf("Quotient is : %d\n", quotient);

    int remainder = a%b;

    printf("Remainder is : %d\n",remainder);

}

int main() {

    int num1 , num2;

    printf("Please enter value of integers \n: ");

    scanf("%d %d", &num1 ,&num2);

    calculations(num1,num2);

    return 0;
}