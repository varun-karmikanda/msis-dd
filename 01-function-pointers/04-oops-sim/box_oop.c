#include <stdio.h>
#include <stdlib.h>

typedef struct _box_ Box;
typedef struct _box_methods_ BoxMethods;
typedef double (*box_fn)(const Box *self);

struct _box_ {
    double width;
    double height;
    double breadth;
    const BoxMethods *method;
};

struct _box_methods_ {
    box_fn area;
    box_fn perimeter;
    box_fn volume;
};

double box_area(const Box *self){
    return self->width * self->height;
}

double box_perimeter(const Box *self){
    return 2 * (self->width + self->height);
}

double box_volume(const Box *self){
    return self->width * self->height * self->breadth;
}

const BoxMethods BOX_METHODS = {
    .area = box_area,
    .perimeter = box_perimeter,
    .volume = box_volume,
};

static Box box_new(double width, double height, double breadth){
    Box box = { width, height, breadth, &BOX_METHODS };
    return box;
    // return (Box) { width, height, breadth };
}

static Box *box_create(double width, double height, double breadth){
    Box *box = (Box*) malloc (sizeof(Box));

    if(box == NULL) return NULL;

    box->width = width;
    box->height = height;
    box->breadth = breadth;
    box->method = &BOX_METHODS;

    return box;
}   

int main(){
    Box static_box = box_new(10, 5, 15);
    printf("(static)  Area      : %lf\n", static_box.method->area(&static_box));
    printf("(static)  Perimeter : %lf\n", static_box.method->perimeter(&static_box));
    printf("(static)  Volume    : %lf\n", static_box.method->volume(&static_box));

    Box *dynamic_box = box_create(10, 5, 15);
    printf("(dynamic) Area      : %lf\n", dynamic_box->method->area(dynamic_box));
    printf("(dynamic) Perimeter : %lf\n", dynamic_box->method->perimeter(dynamic_box));
    printf("(dynamic) Volume    : %lf\n", dynamic_box->method->volume(dynamic_box));

    free(dynamic_box);

    return 0;
}