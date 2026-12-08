#include <stdio.h>

void swap_two_nums(int a , int b ) {

    int temp = b;

    b = a;

    a= temp;

    printf(" swap values are %d , %d\n ", a ,b);


}

int main() {

    swap_two_nums(10,20);


    return 0;
}