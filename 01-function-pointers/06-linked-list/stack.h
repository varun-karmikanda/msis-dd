#include "list.h"

#define STACK_EMPTY 0

typedef List Stack;

Stack *stack_create();
int stack_push(Stack *stack, int *data);
int stack_pop(Stack *stack, int *data);
int stack_peek(Stack *stack, int *data);
void stack_display(Stack *stack);
List *stack_destroy(Stack *stack);
void stack_destroy_and_null(Stack **stack);