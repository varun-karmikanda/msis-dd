#include <stdio.h>
#include "queue.h"

Queue *queue_create(){
    return list_create();
}

int queue_enqueue(Queue *queue, int *data){
    return list_insert_at_end(queue, data);
}

int queue_dequeue(Queue *queue, int *data){
    return list_delete_beginning(queue, data);
}

int queue_peek(Queue *queue, int *data){
    if(queue == NULL || data == NULL) return INVALID_ARGUMENT;
    if(queue->head == NULL) return QUEUE_EMPTY;

    *data = queue->head->data;
    return SUCCESS;
}

void queue_display(Queue *queue){
    if(queue == NULL){
        printf("\nEMPTY");
        return;
    }

    if(queue->head == NULL){
        printf("\nQUEUE {");
        printf("\n\thead  : (nil)");
        printf("\n\ttail  : (nil)");
        printf("\n\tcount : %d", queue->count);
        printf("\n\tqueue  : {");
        printf("\n\t\t");
        printf("(nil)");
        printf("\n\t}");
        printf("\n}");
        return;
    }

    printf("\nQUEUE {");
    printf("\n\thead  : || %d | %p ||", queue->head->data, queue->head->next);
    printf("\n\ttail  : || %d | %p ||", queue->tail->data, queue->tail->next);
    printf("\n\tcount : %d", queue->count);
    printf("\n\ttqueue  : {");
    printf("\n\t\t");

    for(Node *node = queue->head; node != NULL; node = node->next){
        printf("|| %d | %p || -> ", node->data, node->next);
    }
    printf("(nil)");
    printf("\n\t}");
    printf("\n}");
}

Queue *queue_destroy(Queue *queue){
    return list_destroy(queue);
}

void queue_destroy_and_null(Queue **queue){
    list_destroy_and_null(queue);
}