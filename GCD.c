#include <stdio.h>
#include "pico/stdlib.h"

// GCD function using Euclid's subtraction method
int gcd(int a, int b) {
    while (a != b) {
        if (a > b) {
            a = a - b;
        } else {
            b = b - a;
        }
    }
    return a;
}

int main() {

    // Initialize USB serial
    stdio_init_all();

    // Give time for Tera Term to connect
    sleep_ms(2000);

    while (true) {

        // Required test cases
        int a1 = 66, b1 = 82;   // S# → GCD = 2
        int a2 = 13, b2 = 2;    // relatively prime → GCD = 1
        int a3 = 24, b3 = 36;   // not relatively prime → GCD = 12

        int gcd1 = gcd(a1, b1);
        int gcd2 = gcd(a2, b2);
        int gcd3 = gcd(a3, b3);

        printf("GCD of a=%d and b=%d is %d\n", a1, b1, gcd1);
        printf("GCD of a=%d and b=%d is %d\n", a2, b2, gcd2);
        printf("GCD of a=%d and b=%d is %d\n", a3, b3, gcd3);
        printf("\n");

        sleep_ms(2000); // makes output readable
    }

    return 0;
}