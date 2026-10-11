#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>

//#define MAX_BYTES 4 // entered value can't exceet 4 bytes (32 bits)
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

        if (scanfStatus != 1)
        {
            fprintf(stderr, "scanf() error: either no value assigned, read error, or EOF detected\n");
            continue;
        }

        switch (menuOption)
        {
            case NEW_VALUE:

                char* stringInput;
                long longFromString_;
                //const char* endPtr;

                printf("Enter new value: ");

                // get value from user as a string
                scanfStatus = scanf("%s", stringInput);

                if (scanfStatus != 1)
                {
                    fprintf(stderr, "scanf() error: either no value assigned, read error, or EOF detected\n");
                    continue;
                }

                if (stringInput[1] == 'x') // user entered a hex value
                {

                }
                else if (stringInput[1] == 'b') // user entered a binary value
                {

                }
                else // value is either in decimal or invalid
                // Invalid value will be caught in the strtol error check
                {

                }

                // convert value to long int, then cast to a uint32_t
                longFromString_ = strtol(stringInput, NULL, BASE_10); // string to long

                if (longFromString_ == 0)
                {
                    fprintf(stderr, "strtol() error: Conversion failed\n");
                    continue;
                }

                registerValue_ = (uint32_t)longFromString_; // long to uint32_t

                printf("long: %ld\tuint32_t: %d\n", longFromString_, registerValue_);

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