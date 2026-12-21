#include <stdio.h>
#include <limits.h>

#define INFINITY INT_MAX
#define TOTAL_OPERATION 6

typedef enum {
    ADD,
    SUB,
    MUL,
    DIV,
    REM,
    GT
} Operation;

typedef int (*operation_t)(int, int);

int add(int a, int b){
    return a + b;
}

int sub(int a, int b){
    return a - b;
}

int mul(int a, int b){
    return a * b;
}

int div(int a, int b){
    if(b == 0) return INFINITY;
    return a / b;
}

int rem(int a, int b){
    if(b == 0) return INFINITY;
    return a % b;
}

int greater(int a, int b){
    return a > b ? a : b;
}

void perform_operation(operation_t operation[], Operation op, int a, int b){

    int result = operation[op](a, b);

    switch (op)
    {
    case 0:{
        printf("%d + %d = %d\n", a, b, result);
        break;
    }
    case 1:{
        printf("%d - %d = %d\n", a, b, result);
        break;
    }
    case 2:{
        printf("%d * %d = %d\n", a, b, result);
        break;
    }
    case 3:{
        printf("%d / %d = %d\n", a, b, result);
        break;
    }
    case 4:{
        printf("%d %% %d = %d\n", a, b, result);
        break;
    }
    case 5:{
        printf("%d > %d = %s\n", a, b, result == a && a != b ? "TRUE" : "FALSE");
        break;
    }
    default:
        printf("Invalid Operation");
        break;
    }
}

int main(){
    int a = 6, b = 7;

    // int (*operation[TOTAL_OPERATION])(int, int) = {add, sub, mul, div, rem, greater};
    operation_t operation[TOTAL_OPERATION] = {add, sub, mul, div, rem, greater};

    // int choice = ADD;
    // printf("%d + %d = %d\n", a, b, operation[choice](a, b));

    perform_operation(operation, ADD, a, b);
    perform_operation(operation, SUB, a, b);
    perform_operation(operation, MUL, a, b);
    perform_operation(operation, DIV, a, b);
    perform_operation(operation, REM, a, b);
    perform_operation(operation, GT, a, b);
}