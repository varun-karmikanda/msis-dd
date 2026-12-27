#include <stdio.h>
#include <assert.h>
#include "list.h"
#include "queue.h"

void test_linked_list(){
    List *list = list_create();

    int input = 67;
    list_display(list);

    assert(list_insert_at_beginning(list, &input) == SUCCESS);
    list_display(list);

    input = 63;
    assert(list_insert_at_beginning(list, &input)  == SUCCESS);

    input = 51;
    assert(list_insert_at_beginning(list, &input) == SUCCESS);

    input = 44;
    assert(list_insert_at_beginning(list, &input) == SUCCESS);

    input = 32;
    assert(list_insert_at_beginning(list, &input) == SUCCESS);
    list_display(list);

    input = 73;
    assert(list_insert_at_end(list, &input) == SUCCESS);

    input = 95;
    assert(list_insert_at_end(list, &input) == SUCCESS);

    input = 99;
    assert(list_insert_at_end(list, &input) == SUCCESS);
    list_display(list);

    assert(list_delete_beginning(list, &input) == SUCCESS);
    assert(input == 32);
    list_display(list);

    list = list_destroy(list);
    //list_destroy_and_null(&list);
    assert(list == NULL);
    list_display(list);
}

void test_queue(){
    Queue *queue = queue_create();

    int input = 67;
    assert(queue_enqueue(queue, &input) == SUCCESS);
    queue_display(queue);

    input = 63;
    assert(queue_enqueue(queue, &input) == SUCCESS);

    input = 51;
    assert(queue_enqueue(queue, &input) == SUCCESS);

    input = 78;
    assert(queue_enqueue(queue, &input) == SUCCESS);

    input = 44;
    assert(queue_enqueue(queue, &input) == SUCCESS);

    input = 95;
    assert(queue_enqueue(queue, &input) == SUCCESS);
    queue_display(queue);

    assert(queue_dequeue(queue, &input) == SUCCESS);
    assert(input == 67);

    assert(queue_dequeue(queue, &input) == SUCCESS);
    assert(input == 63);
    queue_display(queue);

}

int main(){
    //test_linked_list();
    test_queue();
    return 0;
}

/*
void test_ptr_child(int data){
    // printf("*data = %d\n", *data);
    printf(" data = %d\n", data);
}

void test_ptr(int *data){
    printf("*data = %d\n", *data);
    printf(" data = %p\n", data);
    test_ptr_child(*data);
}

int main(){
    int a = 10;
    test_ptr(&a);
    return 0;
}
*/