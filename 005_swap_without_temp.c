#include <stdio.h>

void swap_without_temp(int a , int b) {

    a = a+b;

    b = a-b;

    a = a-b;

    printf("%d , %d\n" , a , b);
}

int main() {

    swap_without_temp(10,20);

    return 0;
}