#include <stdio.h>
#include "generic.h"

void print_value(void *ptr, Type type){
    printf("\nAddress: %p\n", ptr);
    switch(type){
        case INT: {
            printf("Integer: %d\n", *(int*)ptr);
            break;
        }
        case FLOAT: {
            printf("Float: %.2f\n", *(float*)ptr);
            break;
        }
        case CHAR: {
            printf("Character: %c\n", *(char*)ptr);
            break;
        }
        case DOUBLE: {
            printf("Double: %.2lf\n", *(double*)ptr);
            break;
        }
        case STRING: {
            printf("String: %s\n", *(char**)ptr);
            break;
        }
        case STRING_CHAR: {
            printf("String char: %s\n", (char*)ptr);
            break;
        }
        default: {
            printf("Invalid type\n");
        }
    }
}

void increment(void *ptr, Type type){
    switch(type){
        case INT: {
            (*(int*)ptr)++;
            break;
        }
        case FLOAT: {
            (*(float*)ptr)++;
            break;
        }
        case CHAR: {
            (*(char*)ptr)++;
            break;
        }
        case DOUBLE: {
            (*(double*)ptr)++;
            break;
        }
        case STRING: {
            (*(char**)ptr)++;
            break;
        }
        case STRING_CHAR: {
            char *s = (char*)ptr;
            while(*s != '\0'){
                (*s)++;
                s++;
            }
            break;
        }
        default: {
            printf("Invalid type\n");
        }   
    }
}