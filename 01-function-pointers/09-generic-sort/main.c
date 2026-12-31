#include <stdio.h>
#include <stddef.h>
#include <stdlib.h>
#include <string.h>

#define EXIT_STATUS 0

typedef int (*compare_fn)(const void *a, const void *b);

void generic_swap(int *a, int *b, size_t size){
    void *temp = malloc(size);
    if(temp == NULL) return;

    memcpy(temp, a, size);
    memcpy(a, b, size);
    memcpy(b, temp, size);

    free(temp);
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
                generic_swap(element_1, element_2, size);
                swapped = 1;
            }
        }
        if(!swapped) return;
    }
}

void print_array(int *arr, int n){
    for(int i = 0; i < n; i++){
        printf("%d ", arr[i]);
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

int main(){
    int arr[] = { 7, 5, 1, 6, 4, 3 };
    //int arr[] = { 1, 2, 3, 4, 5, 6 };
    int n = 6;

    print_array(arr, n);

    generic_bubble_sort(arr, n, sizeof(int), compare_ints);

    print_array(arr, n);

    const char *words[] = {"delta", "alpha", "charlie", "bravo"};
    n = 4;

    for(int i = 0; i < n; i++){
        printf("%s\t", words[i]);
    }
    printf("\n");

    generic_bubble_sort(words, n, sizeof(char*), compare_strings);

    for(int i = 0; i < n; i++){
        printf("%s\t", words[i]);
    }

    return EXIT_STATUS;
}