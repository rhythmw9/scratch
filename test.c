#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef struct{
    char* task_name;
    bool is_done;
} Task;

int main(void){

    Task* task = malloc(sizeof(Task));

    //printf("Size of Task value: \n");
    printf("Size of Task type: %lu\n", sizeof(task));
    printf("Size of Task pointer: %lu\n", sizeof(Task*));
    printf("Size of Task : %lu\n", sizeof(Task));

    return EXIT_SUCCESS;
}
