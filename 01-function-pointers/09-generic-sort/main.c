#include <stdio.h>
#include <string.h>
#include "sort.h"

void test_int_sort(){
    int arr[] = { 7, 5, 1, 6, 4, 3 };
    //int arr[] = { 1, 2, 3, 4, 5, 6 };
    int n = 6;

    generic_print(arr, n, sizeof(int), print_int, " ");

    generic_bubble_sort(arr, n, sizeof(int), compare_ints);

    generic_print(arr, n, sizeof(int), print_int, " ");
}

void test_string_sort(){
    const char *words[] = {"delta", "alpha", "charlie", "bravo"};
    int n = 4;

    generic_print(words, n, sizeof(char*), print_string, "\t");

    generic_bubble_sort(words, n, sizeof(char*), compare_strings);

    generic_print(words, n, sizeof(char*), print_string, "\t");
}

void test_double_sort(){
    double arr[] = { 700102.97, 5212332.15, 1311231.00, 612313123.67, 612313123.27, 343211.22 };
    int n = 6;

    generic_print(arr, n, sizeof(double), print_double, NULL);

    generic_bubble_sort(arr, n, sizeof(double), compare_doubles);

    generic_print(arr, n, sizeof(double), print_double, NULL);
}

void test_character_sort(){
    char characters[] = { 'v', 'a', 'r', 'u', 'n' };
    int n = 5;

    generic_print(characters, n, sizeof(char), print_characters, NULL);

    generic_bubble_sort(characters, n, sizeof(char), compare_characters);

    generic_print(characters, n, sizeof(char), print_characters, NULL);
}

int main(){
    test_int_sort();
    test_string_sort();
    test_double_sort();
    test_character_sort();
    
    return EXIT_STATUS;
}