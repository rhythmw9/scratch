#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <errno.h>
#include <limits.h>

int main(int argc, char* argv[])
{
    // Usage check (expecting ./pulse_detector TH RATE < samples.txt)
    if(argc != 3)
    {
        fprintf(stderr, "Wrong number of cmd line args... expecting: ./pulse_detector TH RATE < samples.txt\n");
        return EXIT_FAILURE;
    }

    // stdin direction check
    if(isatty(STDIN_FILENO))
    {
        printf("stdin is attached to a terminal (keyboard). Must be attached to a file/pipe\n");
        return EXIT_FAILURE;
    }
    else
    {
        printf("stdin is redirected (file or pipe)\n\n");
    }

    printf("===== PULSE DETECTOR =====\n\n");

    // ==== cmd line arg string to int conversion ====
    errno = 0;
    char* endptr1;
    char* endptr2;

    // first arg
    long argv1_long = strtol(argv[1], &endptr1, 10); // base 10
    
    if(endptr1 == argv[1] || *argv[1] != '\0' || errno == ERANGE || argv1_long < INT_MIN || argv1_long > INT_MAX)
    {
        fprintf(stderr, "Invalid integer or out of range\n");
        return EXIT_FAILURE;
    }

    int argv1_int = (int)argv1_long;

    // second arg
    long argv2_long = strtol(argv[2], &endptr2, 10);

    if(endptr2 == argv[2] || *argv[2] != '\0' || errno == ERANGE || argv2_long < INT_MIN || argv2_long > INT_MAX)
    {
        fprintf(stderr, "Invalid integer or out of range\n");
        return EXIT_FAILURE;
    }

    int argv2_int = (int)argv2_long;

    printf("Threshold: %d\tRate: %d\n", argv1_int, argv2_int);

    int firstInt;
    scanf("%d", &firstInt);

    printf("The first int is: %d", firstInt);

    return EXIT_SUCCESS;
}