#include <stdio.h>

#define EXIT_STATUS 0
#define STRING_LENGTH 6

typedef enum Type {
    INT,
    FLOAT,
    CHAR,
    DOUBLE,
    STRING,
    STRING_CHAR,
} Type;

typedef struct {
    int a;
    float b;
    char c;
    double d;
    const char *e;
    char f[STRING_LENGTH];
} Data;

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

void test_print_value(Data *data){

    print_value(&data->a, INT);
    print_value(&data->b, FLOAT);
    print_value(&data->c, CHAR);
    print_value(&data->d, DOUBLE);
    print_value(&data->e, STRING);
    print_value(data->f, STRING_CHAR);

    print_value(&data->a, (Type)67);
    print_value(&data->b, INT);   // undefined behaviour
}

void test_increment(Data *data){

    print_value(&data->a, INT);
    increment(&data->a, INT);
    print_value(&data->a, INT);

    print_value(&data->b, FLOAT);
    increment(&data->b, FLOAT);
    print_value(&data->b, FLOAT);

    print_value(&data->c, CHAR);
    increment(&data->c, CHAR);
    print_value(&data->c, CHAR);

    print_value(&data->d, DOUBLE);
    increment(&data->d, DOUBLE);
    print_value(&data->d, DOUBLE);

    print_value(&data->e, STRING);
    increment(&data->e, STRING);
    print_value(&data->e, STRING);

    print_value(data->f, STRING_CHAR);
    increment(data->f, STRING_CHAR);
    print_value(data->f, STRING_CHAR);
}

int main(){
    Data data = {
        67,
        67.67,
        'V',
        6767676767676767,
        "varun",
        "varun",
    };

    printf("\n\n------- PRINT VALUES -------\n");
    test_print_value(&data);

    printf("\n\n------- INCREMENT -------\n");
    test_increment(&data);

    return EXIT_STATUS;
}