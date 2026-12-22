#include <stdio.h>

typedef double (*func_t)(double, double);

typedef struct{
    double width;
    double height;
    double breadth;
    func_t area;
    func_t perimeter;
    double (*volume)(double, double, double);
} Rectangle;

double calc_area(double w, double h){
    return w * h;
}

double calc_perimeter(double w, double h){
    return 2 * (w + h);
}

double calc_volume(double w, double h, double b){
    return w * b * h;
}

int main(){
    Rectangle rect = {10, 5, 15, calc_area, calc_perimeter, calc_volume};
    printf("Area: %lf\n", rect.area(rect.width, rect.height));
    printf("Perimeter: %lf\n", rect.perimeter(rect.width, rect.height));
    printf("Volume: %lf\n", rect.volume(rect.width, rect.height, rect.breadth));

    return 0;
}