#include <stdio.h>

#define EXIT_STATUS 0

void swap(int *a, int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}

void bubble_sort(int *arr, int n){
    for(int i = n - 1; i > 0; i--){
        int swapped = 0;
        for(int j = 0; j < i; j++){
            if(arr[j] > arr[j + 1]){
                swap(&arr[j], &arr[j + 1]);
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

int main(){
    int arr[] = { 7, 5, 1, 6, 4, 3 };
    //int arr[] = { 1, 2, 3, 4, 5, 6 };
    int n = 6;

    print_array(arr, n);

    bubble_sort(arr, n);

    print_array(arr, n);


    return EXIT_STATUS;
}