#include <stdio.h>

#define EXIT_STATUS 0

typedef enum Type {
    INT,
    FLOAT,
    CHAR,
    DOUBLE,
    STRING,
    STRING_CHAR,
} Type;

int a = 67;
float b = 67.67f;
char c = 'V';
double d = 6767676767676767;
char *e = "varun";
char f[] = "varun";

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

void test_print_value(){

    print_value(&a, INT);
    print_value(&b, FLOAT);
    print_value(&c, CHAR);
    print_value(&d, DOUBLE);
    print_value(&e, STRING);
    print_value(f, STRING_CHAR);

    print_value(&a, (Type)67);
    print_value(&b, INT);   // undefined behaviour
}

void test_increment(){

    print_value(&a, INT);
    increment(&a, INT);
    print_value(&a, INT);

    print_value(&b, FLOAT);
    increment(&b, FLOAT);
    print_value(&b, FLOAT);

    print_value(&c, CHAR);
    increment(&c, CHAR);
    print_value(&c, CHAR);

    print_value(&d, DOUBLE);
    increment(&d, DOUBLE);
    print_value(&d, DOUBLE);

    print_value(&e, STRING);
    increment(&e, STRING);
    print_value(&e, STRING);

    print_value(f, STRING_CHAR);
    increment(f, STRING_CHAR);
    print_value(f, STRING_CHAR);
}

int main(){    
    printf("\n\n------- PRINT VALUES -------\n");
    test_print_value();

    printf("\n\n------- INCREMENT -------\n");
    test_increment();

    return EXIT_STATUS;
}