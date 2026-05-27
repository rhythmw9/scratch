#include <stdio.h>
#include <math.h>
#include <stdbool.h>

bool is_prime(int n){

    // base cases
    if(n == 1){
        return false;
    } else if(n == 2 || n == 3){
        return true;
    } else{
        // loop from 1 to sqrt(n)
        for(int i = 2; i <= (int)sqrt(n); ++i){
            if(n % i == 0){
                return false;
            }
        }
    }

    return true;
}

int main(void){

    puts("Prime Number Checker");

    int status;

    for(int i = 1; i <= 100; ++i){
        status = is_prime(i);
        if(status == 0){
            printf("%d is not prime\n", i);
        } else{
            printf("%d is prime\n", i);
        }
    }

    return 0;
}
