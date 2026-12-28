#ifndef LINKED_LIST_H
#define LINKED_LIST_H

#define ALLOCATION_FAIL NULL
#define NODE_ALLOCATION_FAIL 0
#define INVALID_ARGUMENT 0
#define SUCCESS 1
#define LIST_EMPTY 0

struct _node_ {
    int data;
    struct _node_ *next;
};
typedef struct _node_ Node;

struct _linked_list_ {
    Node *head, *tail;
    int count;
};
typedef struct _linked_list_ List;

List *list_create();
int list_insert_at_beginning(List *list, int *data);
int list_insert_at_end(List *list, int *data);
int list_delete_beginning(List *list, int *data);
void list_display(List *list);
List *list_destroy(List *list);
void list_destroy_and_null(List **list);

#endif