#include <stdio.h>
#include "stack.h"

Stack *stack_create(){
    return list_create();
}

int stack_push(Stack *stack, int *data){
    return list_insert_at_beginning(stack, data);
}

int stack_pop(Stack *stack, int *data){
    return list_delete_beginning(stack, data);
}

int stack_peek(Stack *stack, int *data){
    if(stack == NULL || data == NULL) return INVALID_ARGUMENT;
    if(stack->head == NULL) return STACK_EMPTY;

    *data = stack->head->data;
    return SUCCESS;
}

void stack_display(Stack *stack){
    if(stack == NULL){
        printf("\nEMPTY");
        return;
    }

    if(stack->head == NULL){
        printf("\nSTACK {");
        printf("\n\thead  : (nil)");
        printf("\n\ttail  : (nil)");
        printf("\n\tcount : %d", stack->count);
        printf("\n\tstack  : {");
        printf("\n\t\t");
        printf("(nil)");
        printf("\n\t}");
        printf("\n}");
        return;
    }

    printf("\nSTACK {");
    printf("\n\thead  : || %d | %p ||", stack->head->data, stack->head->next);
    printf("\n\ttail  : || %d | %p ||", stack->tail->data, stack->tail->next);
    printf("\n\tcount : %d", stack->count);
    printf("\n\ttstack  : {");
    printf("\n\t\t");

    for(Node *node = stack->head; node != NULL; node = node->next){
        printf("|| %d | %p || -> ", node->data, node->next);
    }
    printf("(nil)");
    printf("\n\t}");
    printf("\n}");
}

List *stack_destroy(Stack *stack){
    return list_destroy(stack);
}

void stack_destroy_and_null(Stack **stack){
    list_destroy_and_null(stack);
}