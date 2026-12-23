#include <stdio.h>
#include <stdlib.h>
#include <math.h>

#define EXIT_STATUS 0
#define PI 3.14159265358979323846

typedef struct _shape_ Shape;
typedef double (*ShapeMethod)(const Shape *shape);
typedef struct {
    ShapeMethod area;
    ShapeMethod perimeter;
    ShapeMethod diagonal;
} ShapeMethods;
struct _shape_ {
    const ShapeMethods *methods;
};

typedef struct {
    Shape base;
    double radius;
} Circle;
typedef struct {
    Shape base;
    double width, height;
} Rectangle;

double circle_area(const Shape *shape){
    return PI * ((Circle*)shape)->radius * ((Circle*)shape)->radius;
}
double rectangle_area(const Shape *shape){
    return ((Rectangle*)shape)->width * ((Rectangle*)shape)->height;
}

double circle_perimeter(const Shape *shape){
    return 2 * PI * ((Circle*)shape)->radius;
}
double rectangle_perimeter(const Shape *shape){
    return 2 * (((Rectangle*)shape)->width + ((Rectangle*)shape)->height);
}

double circle_diagonal(const Shape *shape){
    return 2 * ((Circle*)shape)->radius;
}
double rectangle_diagonal(const Shape *shape){
    double width_square = ((Rectangle*)shape)->width * ((Rectangle*)shape)->width;
    double height_square = ((Rectangle*)shape)->height * ((Rectangle*)shape)->height;
    return sqrt(width_square + height_square);
}

const ShapeMethods CIRCLE_METHODS = { circle_area, circle_perimeter, circle_diagonal };
const ShapeMethods RECTANGLE_METHODS = { rectangle_area, rectangle_perimeter, rectangle_diagonal };

Circle *create_circle(const double radius){
    Circle *circle = (Circle*) malloc (sizeof(Circle));

    if(!circle){
        return NULL;
    }

    circle->base.methods = &CIRCLE_METHODS;
    circle->radius = radius;

    return circle;
}
Rectangle *create_rectangle(const double width, const double height){
    Rectangle *rectangle = (Rectangle*) malloc (sizeof(Rectangle));

    if(!rectangle){
        return NULL;
    }

    rectangle->base.methods = &RECTANGLE_METHODS;
    rectangle->width = width;
    rectangle->height = height;

    return rectangle;
}

int main(){
    // Circle c = { { &CIRCLE_METHODS }, 7 };
    // Circle c = { .base = &CIRCLE_METHODS, .radius = 7 };

    // printf("(circle) Area     : %lf\n", c.base.methods->area((Shape*)&c));
    // printf("(circle) Perimeter: %lf\n", c.base.methods->perimeter((Shape*)&c));

    Circle *circle = create_circle(7);

    printf("(circle) Area     : %lf\n", circle->base.methods->area((Shape*)circle));
    printf("(circle) Perimeter: %lf\n", circle->base.methods->perimeter((Shape*)circle));
    printf("(circle) Diagonal : %lf\n", circle->base.methods->diagonal((Shape*)circle));

    free(circle);

    Rectangle *rectangle = create_rectangle(10, 5);

    printf("(Rectangle) Area     : %lf\n", rectangle->base.methods->area((Shape*)rectangle));
    printf("(Rectangle) Perimeter: %lf\n", rectangle->base.methods->perimeter((Shape*)rectangle));
    printf("(Rectangle) Diagonal : %lf\n", rectangle->base.methods->diagonal((Shape*)rectangle));

    free(rectangle);

    return EXIT_STATUS;
}