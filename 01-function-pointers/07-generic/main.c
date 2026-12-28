#include <stdio.h>

#define EXIT_STATUS 0

typedef enum Type {
    INT,
    FLOAT,
    CHAR,
} Type;

void print_value(void *ptr, Type type){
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
    }
}

int main(){
    int a = 67;
    float b = 67.67f;
    char c = 'V';

    print_value(&a, INT);
    print_value(&b, FLOAT);
    print_value(&c, CHAR);

    return EXIT_STATUS;
}