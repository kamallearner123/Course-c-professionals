#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <stdbool.h>

int main(void) {
    printf("=== Professional C Architecture Type Audit ===\n\n");
    printf("sizeof(char)      = %zu byte(s)\n", sizeof(char));
    printf("sizeof(short)     = %zu byte(s)\n", sizeof(short));
    printf("sizeof(int)       = %zu byte(s)\n", sizeof(int));
    printf("sizeof(long)      = %zu byte(s)\n", sizeof(long));
    printf("sizeof(long long) = %zu byte(s)\n", sizeof(long long));
    printf("sizeof(void*)     = %zu byte(s) (Pointer Width)\n\n", sizeof(void*));
    printf("sizeof(float)     = %zu byte(s)\n", sizeof(float)); //  4 bytes

    printf("Fixed-width standard types:\n");
    printf("sizeof(uint8_t)   = %zu byte(s)\n", sizeof(uint8_t));
    printf("sizeof(uint16_t)  = %zu byte(s)\n", sizeof(uint16_t));
    printf("sizeof(uint32_t)  = %zu byte(s)\n", sizeof(uint32_t));
    printf("sizeof(uint64_t)  = %zu byte(s)\n", sizeof(uint64_t));
    printf("sizeof(size_t)    = %zu byte(s)\n", sizeof(size_t));

    return EXIT_SUCCESS;
}
