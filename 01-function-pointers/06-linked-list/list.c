#include "list.h"
#include <stddef.h>
#include <stdlib.h>
#include <stdio.h>

static Node *get_node(int data){
    Node *new_node = (Node*) malloc (sizeof(Node));

    if(new_node == NULL) return ALLOCATION_FAIL;

    new_node->data = data;
    new_node->next = NULL;

    return new_node;
}

List *list_create(){
    List *list = (List*) malloc (sizeof(List));

    if(list == NULL) return ALLOCATION_FAIL;

    list->head = list->tail = NULL;
    list->count = 0;

    return list;
}

int list_insert_at_beginning(List *list, int *data){
    if(list == NULL) return INVALID_ARGUMENT;

    Node *new_node = get_node(*data);

    if(new_node == NULL) return NODE_ALLOCATION_FAIL;

    if(list->head == NULL){
        list->tail = new_node;
    } else {
        new_node->next = list->head;
    }
    list->head = new_node;
    ++list->count;

    return SUCCESS;
}

int list_insert_at_end(List *list, int *data){
    if(list == NULL) return INVALID_ARGUMENT;

    Node *new_node = get_node(*data);

    if(new_node == NULL) return NODE_ALLOCATION_FAIL;

    if(list->tail == NULL){
        list->head = new_node;
    } else {
        list->tail->next = new_node;
    }
    list->tail = new_node;
    ++list->count;

    return SUCCESS;
}

int list_delete_beginning(List *list, int *data){
    if(list == NULL) return INVALID_ARGUMENT;

    if(list->count == 0) return LIST_EMPTY;

    *data = list->head->data;

    Node *temp;

    if(list->count == 1){
        free(list->head);
        list->head = list->tail = NULL;
    } else {
        temp = list->head;
        list->head = list->head->next;
        free(temp);
    }
    --list->count;

    return SUCCESS;
}

void list_display(List *list){
    if(list == NULL){
        printf("\nEMPTY");
        return;
    }

    if(list->head == NULL){
        printf("\nLINKED_LIST {");
        printf("\n\thead  : (nil)");
        printf("\n\ttail  : (nil)");
        printf("\n\tcount : %d", list->count);
        printf("\n\tlist  : {");
        printf("\n\t\t");
        printf("(nil)");
        printf("\n\t}");
        printf("\n}");
        return;
    }

    printf("\nLINKED_LIST {");
    printf("\n\thead  : || %d | %p ||", list->head->data, list->head->next);
    printf("\n\ttail  : || %d | %p ||", list->tail->data, list->tail->next);
    printf("\n\tcount : %d", list->count);
    printf("\n\tlist  : {");
    printf("\n\t\t");

    for(Node *node = list->head; node != NULL; node = node->next){
        printf("|| %d | %p || -> ", node->data, node->next);
    }
    printf("(nil)");
    printf("\n\t}");
    printf("\n}");
}

List *list_destroy(List *list){
    if(list == NULL) return NULL;

    Node *temp;

    while(list->head != NULL){
        temp = list->head;
        list->head = list->head->next;
        free(temp);
    }
    free(list);

    return NULL;
}

void list_destroy_and_null(List **list){
    if(list == NULL || *list == NULL) return;

    Node *node = (*list)->head;
    while(node != NULL){
        Node *next = node->next;
        free(node);
        node = next;
    }
    free(*list);
    *list = NULL;
}
