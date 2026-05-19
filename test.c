#include <stdbool.h>
#include <stdio.h>

typedef struct{
    char task_name[2];
    bool is_done;
} Task;

int main(void){

    Task t;

    t.task_name[0] = 'a';
    t.task_name[1] = 'b';
    t.is_done = 1;

    printf("%c\t%c\t%d\n", t.task_name[0], t.task_name[1], t.is_done);

    printf("%lu\n", sizeof(Task));
    printf("%lu\n",sizeof(Task*)); 

    return 0;
}
