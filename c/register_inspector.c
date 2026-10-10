#include <stdio.h>
#include <stdint.h>

#define MAX_BYTES 4 // entered value can't exceet 4 bytes (32 bits)
#define BASE_10 10

enum Options
{
    NEW_VALUE = 1,
    DISPLAY_VALUE = 2,
    DISPLAY_VALUE_AS_SIGNED = 3,
    SET_CLEAR_TOGGLE = 4,
    REPORT = 5,
    QUIT = 6
};

int main()
{
    printf("===== Register Inspector Program =====\n\n");

    printf("MENU OPTIONS\n\n");
    printf("1. Enter a new value in decimal, hex (0x prefix), or binary (0b prefix)\n\n");
    printf("2. Display the current value as: decimal (unsigned), hex, binary (grouped in 4-bit chunks)\n\n");
    printf("3. Display how the value reads as a signed 8, 16, and 32 bit integer, using its lowest bits\n\n");
    printf("4. Set, clear, or toggle a bit chosen by the user (0-31)\n\n");
    printf("5. Report how many bits are set and the position of the highest set bit\n\n");
    printf("6. Quit\n\n");

    printf("!! Note: Entered value must be an unsigned 32 bit value (0 - 2^32 for deicmal)," 
           "(0x00000000 - 0xFFFFFFFF for hex) !!\n");

    int menuOption;
    int scanfStatus;

    uint32_t registerValue_ = 0;

    // main loop
    do
    {
        printf("Enter menu option below (options: 1, 2, 3, 4, 5, 6)\n");

        scanfStatus = scanf("%d", &menuOption);

        // TODO: figure out how to detect weather the user has inputted an integer or not

        if (scanfStatus <= 0)
        {
            fprintf(stderr, "scanf() error: either no value assigned, read error, or EOF detected\n");
            continue;
        }

        switch (menuOption)
        {
            case NEW_VALUE:

                const char stringInput[MAX_BYTES];
                long longFromString;
                const char* endPtr;

                printf("Enter new value: ");

                scanfStatus = scanf("%s", stringInput);

                if (scanfStatus <= 0)
                {
                    fprintf(stderr, "scanf() error: either no value assigned, read error, or EOF detected\n");
                    continue;
                }

                longFromString = strtol(stringInput, endPtr, BASE_10);

                // TODO: strtol error check, continue with case...

                break;
            case DISPLAY_VALUE:
                printf("DISPLAY_VALUE\n");
                break;
            case DISPLAY_VALUE_AS_SIGNED:
                printf("DISPLAY_VALUE_AS_SIGNED\n");
                break;
            case SET_CLEAR_TOGGLE:
                printf("SET_CLEAR_TOGGLE\n");
                break;
            case REPORT:
                printf("REPORT\n");
                break;
            case QUIT:
                printf("QUIT\n");
                break;
            default:
                printf("Please enter an option between 1 and 6 (inclusive)\n");
        }
    } 
    while (menuOption != QUIT);

    printf("Quitting program...\n");

    return 0;
}