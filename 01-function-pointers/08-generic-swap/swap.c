#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include "swap.h"

void swap(void *a, void *b, size_t size){
    void *temp = malloc(size);
    if(temp == NULL) return;

    memcpy(temp, a, size);
    memcpy(a, b, size);
    memcpy(b, temp, size);

    free(temp);
}

void byte_wise_swap(void *a, void *b, size_t size){
    unsigned char *x = a, *y = b;
    for(size_t i = 0; i < size; i++){
        unsigned char temp = x[i];
        x[i] = y[i];
        y[i] = temp;
    }
}

void print_bytes(const void *p, size_t size){
    printf("\n%p\n", p);
    const unsigned char *b = p;
    for(size_t i = 0; i < size; i++){
        printf("%02x ", b[i]);
    }
    printf("\n");
}