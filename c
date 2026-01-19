#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    unsigned long uniqueCode;

    // Seed random number generator
    srand((unsigned int)time(NULL));

    // Generate a pseudo-unique code
    uniqueCode = (unsigned long)time(NULL) ^ (rand() << 16) ^ rand();

    printf("Your unique code: %lu\n", uniqueCode);

    return 0;
}
