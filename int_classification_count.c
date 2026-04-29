#include <stdlib.h>
#include <stdio.h>

int main(){

    fprintf(stdout, "Welcome to the integer classification and count program\n");
    fprintf(stdout, "Enter as many integers as you want, decimal numbers will be rounded to the nearest integer\n");
    fprintf(stdout, "Enter 0 to terminate the program and print results\n");

    int running = 1; // start at 1 to enter loop but will terminate when value becomes 0
    int num_pos_ints = 0;
    int num_neg_ints = 0;
    int sum = 0;
    
    while(running){
        fprintf(stdout, "Please enter an integer:\n");

        int user_int;

        int scanf_status = scanf("%d", &user_int);

        if(scanf_status != 1){
            fprintf(stderr, "Error: scanf() failed...\n");
            exit(1);
        }

        if(user_int == 0){
            running = 0;
        } else if(user_int > 0){
            num_pos_ints++;
            sum += user_int;
        } else if(user_int < 0){
            num_neg_ints++;
            sum += user_int;
        }
    }

    fprintf(stdout, "Positives: %d\n", num_pos_ints);
    fprintf(stdout, "Negatives: %d\n", num_neg_ints);
    fprintf(stdout, "Sum: %d\n", sum);

    return EXIT_SUCCESS;
}