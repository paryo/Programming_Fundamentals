#include <stdio.h>

char lowercase_to_uppercase(char ch) {

    return ch - ('a' - 'A');
}

int main() {

    printf("lower to upper case is => %c",lowercase_to_uppercase('g'));

    return 0;
}