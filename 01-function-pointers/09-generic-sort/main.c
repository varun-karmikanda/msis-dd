#include <stdio.h>
#include <stddef.h>
#include <stdlib.h>
#include <string.h>

#define EXIT_STATUS 0

typedef int (*compare_fn)(const void *a, const void *b);
typedef void (*print_element_fn)(const void *element);

void generic_swap(void *a, void *b, void *temp, size_t size){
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

void generic_print(const void *base, size_t n_elements, size_t size, print_element_fn print_element){
    const char *arr = base;

    for(size_t i = 0; i < n_elements; i++){
        print_element(arr + i * size);
        printf("\t");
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

void print_int(const void *e){
    printf("%d", *(const int*)e);
}

void print_string(const void *e){
    printf("%s", *(char**)e);
}

int main(){
    int arr[] = { 7, 5, 1, 6, 4, 3 };
    //int arr[] = { 1, 2, 3, 4, 5, 6 };
    int n = 6;

    generic_print(arr, n, sizeof(int), print_int);

    generic_bubble_sort(arr, n, sizeof(int), compare_ints);

    generic_print(arr, n, sizeof(int), print_int);



    const char *words[] = {"delta", "alpha", "charlie", "bravo"};
    n = 4;

    generic_print(words, n, sizeof(char*), print_string);

    generic_bubble_sort(words, n, sizeof(char*), compare_strings);

    generic_print(words, n, sizeof(char*), print_string);
    
    return EXIT_STATUS;
}