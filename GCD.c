#include <stdio.h>
#include "pico/stdlib.h"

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

    
    stdio_init_all();

    
    sleep_ms(2000);

    while (true) {

       
        int a1 = 66, b1 = 82;   
        int a2 = 13, b2 = 2;    
        int a3 = 24, b3 = 36;   

        int gcd1 = gcd(a1, b1);
        int gcd2 = gcd(a2, b2);
        int gcd3 = gcd(a3, b3);

        printf("GCD of a=%d and b=%d is %d\n", a1, b1, gcd1);
        printf("GCD of a=%d and b=%d is %d\n", a2, b2, gcd2);
        printf("GCD of a=%d and b=%d is %d\n", a3, b3, gcd3);
        printf("\n");

        sleep_ms(2000); 
    }

    return 0;
}