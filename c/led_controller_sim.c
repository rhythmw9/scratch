#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

#define BUF_SIZE 7 // max command size is 6 characters, add one more for the \0 char

// system state variables
typedef struct{
    bool LedState; // false=OFF, true=ON
    int btn_press_count;
    int tmr_tick_count;
    bool BlinkMode; // false=disabled, true=enabled
    bool ErrorFlag; // false=cleared, true=set
} SystemState;

// enum to map commands to numbers
typedef enum{
    PRESS, // 0
    TICK, // 1
    STATUS, // 2
    RESET, // 3
    QUIT, // 4
    INVALID // 5
} command_t;

// system initialization function
void sys_init(SystemState* sys_ptr, bool led_state, int press_cnt, int tick_cnt, bool blink_mode, bool flag){
    sys_ptr->LedState = led_state;
    sys_ptr->btn_press_count = press_cnt;
    sys_ptr->tmr_tick_count = tick_cnt;
    sys_ptr->BlinkMode = blink_mode;
    sys_ptr-> ErrorFlag = flag;
}

// enum mapping function
command_t get_command(char* input){
    if(strcmp(input, "press") == 0) return PRESS;
    if(strcmp(input, "tick") == 0) return TICK;
    if(strcmp(input, "status") == 0) return STATUS;
    if(strcmp(input, "reset") == 0) return RESET;
    if(strcmp(input, "quit") == 0) return QUIT;

    return INVALID;
}

int main(){

    printf("LED Controller Sim\n");
    printf("Valid commands: press, tick, status, reset, quit\n");

    SystemState sys_state;
    sys_init(&sys_state, false, 0, 0, false, false);
    
    

    int running = 1;
    char command[BUF_SIZE];

    while(running){
        printf("Enter command: ");

        if(scanf("%6s", command) == 1){
            while(getchar() != '\n'); // clear the input buffer

            // define behavior for each command
            switch(get_command(command)){
                case PRESS:
                    sys_state.btn_press_count++;

                    // multiple of 5 check (toggle blink mode)
                    if(sys_state.btn_press_count % 5 == 0){
                        if(sys_state.BlinkMode == false){
                            sys_state.BlinkMode = true;
                        } else{
                            sys_state.BlinkMode = false;
                        }
                    }

                    if(sys_state.ErrorFlag){
                        break;
                    } else{
                        if(sys_state.BlinkMode == false){
                            // toggle Led state
                            if(sys_state.LedState == false){
                                sys_state.LedState = true;
                            } else{
                                sys_state.LedState = false;
                            }
                        }
                        if(sys_state.BlinkMode == true){
                            break;
                        }
                    }
                    break;
                
                case TICK:
                    sys_state.tmr_tick_count++;

                    if(sys_state.tmr_tick_count > 20){
                        sys_state.ErrorFlag = true;
                        sys_state.LedState = false;
                        sys_state.BlinkMode = false;
                    }

                    if(sys_state.ErrorFlag == true){
                        break;
                    }

                    if(sys_state.BlinkMode == true){
                        // toggle led
                        if(sys_state.LedState == false){
                            sys_state.LedState = true;
                        } else{
                            sys_state.LedState = false;
                        }
                    }
                    break;

                case STATUS:
                    if(sys_state.LedState == true)
                        printf("LED: ON\n");
                    if(sys_state.LedState == false)
                        printf("LED: OFF\n");

                    printf("Button press count: %d\n", sys_state.btn_press_count);
                    printf("Timer tick count: %d\n", sys_state.tmr_tick_count);

                    if(sys_state.BlinkMode == true)
                        printf("Blink mode: Enabled\n");
                    if(sys_state.BlinkMode == false)
                        printf("Blink mode: Disabled\n");

                    if(sys_state.ErrorFlag == true)
                        printf("Error flag: SET\n");
                    if(sys_state.ErrorFlag == false)
                        printf("Error flag: CLEARED\n");
                    break;

                case RESET:
                    sys_state.LedState = false;
                    sys_state.btn_press_count = 0;
                    sys_state.tmr_tick_count = 0;
                    sys_state.BlinkMode = false;
                    sys_state.ErrorFlag = false;
                    break;

                case QUIT:
                    running = 0;
                    break;

                default:
                    fprintf(stderr, "Error: Invalid Command...\n");
                    break;
            }
        }
    }

    return EXIT_SUCCESS;
}
