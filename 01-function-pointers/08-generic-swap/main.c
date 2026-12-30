#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define EXIT_STATUS 0

void swap(void *a, void *b, size_t size){
    void *temp = malloc(size);
    if(temp == NULL) return;

    memcpy(temp, a, size);
    memcpy(a, b, size);
    memcpy(b, temp, size);

    free(temp);
}

void byte_wise_swap(void *a, void *b, size_t size){
    unsigned char *x = a, *y = b;
    for(size_t i = 0; i < size; i++){
        unsigned char temp = x[i];
        x[i] = y[i];
        y[i] = temp;
    }
}

typedef struct Point {
    int x;
    int y;
} Point;

void print_bytes(const void *p, size_t size){
    printf("\n%p\n", p);
    const unsigned char *b = p;
    for(size_t i = 0; i < size; i++){
        printf("%02x ", b[i]);
    }
    printf("\n");
}

void test_swap(){
    int int_1 = 6, int_2 = 7;
    printf("\nBefore swapping (int): int_1 = %d\tint_2 = %d\n", int_1, int_2);
    swap(&int_1, &int_2, sizeof(int));
    printf("After swapping (int) : int_1 = %d\tint_2 = %d\n", int_1, int_2);

    double double_1 = 6.7, double_2 = 5.1;
    printf("\nBefore swapping (double): double_1 = %.2lf\tdouble_2 = %.2lf\n", double_1, double_2);
    swap(&double_1, &double_2, sizeof(double));
    printf("After swapping (double) : double_1 = %.2lf\tdouble_2 = %.2lf\n", double_1, double_2);

    const char *s_1 = "First";
    const char *s_2 = "Second";
    printf("\nBefore swapping (string): s_1 = %s\t\ts_2 = %s\n", s_1, s_2);
    swap(&s_1, &s_2, sizeof(const char*));
    printf("After swapping (string) : s_1 = %s\t\ts_2 = %s\n", s_1, s_2);

    Point p_1 = { 6, 7 }, p_2 = { 9, 11 };
    printf("\nBefore swapping (Point): p_1 = (%d, %d)\tp_2 = (%d, %d)\n", p_1.x, p_1.y, p_2.x, p_2.y);
    swap(&p_1, &p_2, sizeof(Point));
    printf("After swapping (Point) : p_1 = (%d, %d)\tp_2 = (%d, %d)\n", p_1.x, p_1.y, p_2.x, p_2.y);

    print_bytes(&int_1, sizeof(int));
    print_bytes(&int_2, sizeof(int));
}

void test_byte_wise_swap(){
    int i_1 = 287454020, i_2 = 1432778632;
    printf("\nBefore swapping (int): int_1 = %d\tint_2 = %d\n", i_1, i_2);
    byte_wise_swap(&i_1, &i_2, sizeof(int));
    printf("After swapping (int) : int_1 = %d\tint_2 = %d\n", i_1, i_2);

    double double_1 = 6.7, double_2 = 5.1;
    printf("\nBefore swapping (double): double_1 = %.2lf\tdouble_2 = %.2lf\n", double_1, double_2);
    byte_wise_swap(&double_1, &double_2, sizeof(double));
    printf("After swapping (double) : double_1 = %.2lf\tdouble_2 = %.2lf\n", double_1, double_2);

    const char *s_1 = "First";
    const char *s_2 = "Second";
    printf("\nBefore swapping (string): s_1 = %s\t\ts_2 = %s\n", s_1, s_2);
    byte_wise_swap(&s_1, &s_2, sizeof(const char*));
    printf("After swapping (string) : s_1 = %s\t\ts_2 = %s\n", s_1, s_2);

    Point p_1 = { 6, 7 }, p_2 = { 9, 11 };
    printf("\nBefore swapping (Point): p_1 = (%d, %d)\tp_2 = (%d, %d)\n", p_1.x, p_1.y, p_2.x, p_2.y);
    byte_wise_swap(&p_1, &p_2, sizeof(Point));
    printf("After swapping (Point) : p_1 = (%d, %d)\tp_2 = (%d, %d)\n", p_1.x, p_1.y, p_2.x, p_2.y);
}

int main(){
    test_swap();
    test_byte_wise_swap();

    return EXIT_STATUS;
}