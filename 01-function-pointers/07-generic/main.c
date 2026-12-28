#include <stdio.h>
#include "generic.h"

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