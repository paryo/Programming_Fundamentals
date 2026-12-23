#include <stdio.h>

char ASCII_int_to_char(int ASCII_int) {

    return (char)ASCII_int;

}

int main() {

    printf("ASCII int to char is => %c", ASCII_int_to_char(120));


    return 0;
}