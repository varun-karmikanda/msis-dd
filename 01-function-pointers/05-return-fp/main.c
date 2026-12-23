#include <stdio.h>
#include <math.h>

#define INVALID_OPERATION NULL
#define EXIT_STATUS 0

typedef double (*MathFunc)(double, double);

double add(double a, double b){
    return a + b;
}
double substract(double a, double b){
    return a - b;
}
double multiply(double a, double b){
    return a * b;
}
double divide(double a, double b){
    if (b != 0) {
        return a / b;
    }
    return INFINITY;
}
double remainder(double a, double b){
    if (b != 0) {
        return fmod(a, b);
    }
    return INFINITY;
}

MathFunc get_operation(char op){
    switch(op){
        case '+': return add;
        case '-': return substract;
        case '*': return multiply;
        case '/': return divide;
        case '%': return remainder;
        default: return NULL;
    }
}

int main(){
    double a = 6, b = 7;
    
    MathFunc func = get_operation('+');
    printf("%.2lf + %.2lf = %.2lf\n", a, b, func(a, b));

    func = get_operation('-');
    printf("%.2lf - %.2lf = %.2lf\n", a, b, func(a, b));

    func = get_operation('*');
    printf("%.2lf * %.2lf = %.2lf\n", a, b, func(a, b));

    func = get_operation('/');
    printf("%.2lf / %.2lf = %.2lf\n", a, b, func(a, b));

    func = get_operation('%');
    printf("%.2lf %% %.2lf = %.2lf\n", a, b, func(a, b));

    return EXIT_STATUS;
}