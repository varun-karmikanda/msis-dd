#include <stdio.h>

#define STATUS_SUCCESS 200
#define STATUS_ERROR 500
#define STATUS_INTERRUPT 499

typedef enum {
    SUCCESS,
    ERROR,
    INTERRUPT,
} Status;

typedef void (*event_callback)(int status_code);

void on_success(int status_code){
    printf("Success! Code: %d\n", status_code);
}

void on_error(int status_code){
    printf("Error occurred! Code: %d\n", status_code);
}

void on_interrupt(int status_code){
    printf("Interrupt handled! Code: %d\n", status_code);
}

void process_task(Status simulate_status, event_callback callback){
    printf("\nProcessing task...\n");

    if(callback == NULL){
        return;
    }

    switch (simulate_status)
    {
        case 0: {
            callback(STATUS_SUCCESS);
            break;
        }
        case 1: {
            callback(STATUS_ERROR);
            break;
        }
        case 2: {
            callback(STATUS_INTERRUPT);
            break;
        }
        default: {
            printf("Invalid status\n");
        }
    }
}

int main(){
    process_task(SUCCESS, on_success);
    process_task(ERROR, on_error);
    process_task(INTERRUPT, on_interrupt);

    return 0;
}