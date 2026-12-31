#include <stdio.h>
#include <stddef.h>
#include <stdlib.h>
#include <string.h>
#include "sort.h"

static void generic_swap(void *a, void *b, void *temp, size_t size){
    memcpy(temp, a, size);
    memcpy(a, b, size);
    memcpy(b, temp, size);
}

void generic_bubble_sort(void *base, size_t n_elements, size_t size, compare_fn compare){
    if(n_elements < 2 || size == 0) return;

    void *temp = malloc(size);
    if(temp == NULL) return;

    char *arr = (char*)base;

    for(int i = n_elements - 1; i > 0; i--){
        int swapped = 0;
        for(int j = 0; j < i; j++){
            void *element_1 = arr + (j * size);
            void *element_2 = arr + ((j + 1) * size);

            if(compare(element_1, element_2) > 0){
                generic_swap(element_1, element_2, temp, size);
                swapped = 1;
            }
        }
        if(!swapped) return;
    }

    free(temp);
}

void generic_print(const void *base, size_t n_elements, size_t size, print_element_fn print_element, const char *sep){
    if(sep == NULL) {
        sep = "\t";
    }

    const char *arr = base;

    for(size_t i = 0; i < n_elements; i++){
        print_element(arr + i * size);
        printf("%s", sep);
    }
    printf("\n");
}   

int compare_ints(const void *a, const void *b){
    int arg_1 = *(const int*)a;
    int arg_2 = *(const int*)b;

    return (arg_1 > arg_2) - (arg_1 < arg_2);
}

int compare_strings(const void *a, const void *b){
    const char *arg_1 = *(const char **)a;
    const char *arg_2 = *(const char **)b;

    return strcmp(arg_1, arg_2);
}

int compare_doubles(const void *a, const void *b){
    double arg_1 = *(const double*)a;
    double arg_2 = *(const double*)b;

    return (arg_1 > arg_2) - (arg_1 < arg_2);
}

int compare_characters(const void *a, const void *b){
    char arg_1 = *(const char*)a;
    char arg_2 = *(const char*)b;

    return arg_1 > arg_2 ? 1 : 0;
}

void print_int(const void *e){
    printf("%d", *(const int*)e);
}

void print_string(const void *e){
    printf("%s", *(char**)e);
}

void print_double(const void *e){
    printf("%.2lf", *(const double*)e);
}

void print_characters(const void *e){
    printf("%c", *(const char*)e);
}