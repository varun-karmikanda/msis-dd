#include "list.h"

#define QUEUE_EMPTY 0

typedef List Queue;

Queue *queue_create();
int queue_enqueue(Queue *queue, int *data);
int queue_dequeue(Queue *queue, int *data);
int queue_peek(Queue *queue, int *data);
void queue_display(Queue *queue);
Queue *queue_destroy(Queue *queue);
void queue_destroy_and_null(Queue **queue);