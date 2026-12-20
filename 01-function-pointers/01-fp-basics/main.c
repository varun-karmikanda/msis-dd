#include <stdio.h>
#include <limits.h>

#define INFINITY INT_MAX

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

int main(){
    int (*operation)(int, int);
    int a= 6, b = 7;

    operation = add;
    printf("%d + %d = %d\n", a, b, operation(a, b));

    operation = sub;
    printf("%d - %d = %d\n", a, b, operation(a, b));

    operation = mul;
    printf("%d * %d = %d\n", a, b, operation(a, b));

    operation = div;
    printf("%d / %d = %d\n", a, b, operation(a, b));

    operation = rem;
    printf("%d %% %d = %d\n", a, b, operation(a, b));

    operation = greater;
    printf("%d > %d = %s\n", a, b, operation(a, b) == a  && a != b ? "TRUE" : "FALSE");

    return 0;
}