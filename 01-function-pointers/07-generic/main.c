#include <stdio.h>

#define EXIT_STATUS 0

typedef enum Type {
    INT,
    FLOAT,
    CHAR,
    DOUBLE,
    STRING,
} Type;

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
            //printf("String: %s\n", (char*)ptr);
            break;
        }
        default: {
            printf("Invalid type\n");
        }
    }
}

int main(){
    int a = 67;
    float b = 67.67f;
    char c = 'V';
    double d = 6767676767676767;
    char *e = "varun";
    //char e[] = "varun";

    print_value(&a, INT);
    print_value(&b, FLOAT);
    print_value(&c, CHAR);
    print_value(&d, DOUBLE);
    print_value(&e, STRING);
    //print_value(e, STRING);
    print_value(&a, (Type)67);

    print_value(&b, INT);   // undefined behaviour

    return EXIT_STATUS;
}