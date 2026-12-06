#include <stdio.h>

int fib(int n){
    // default cases
    if(n == 0) return 0;
    if(n == 1) return 1;

    // window varibles
    int prev1 = 0;
    int prev2 = 1;
    int next = 0; // init at zero

    int count = 2;  // count starts at 2

    // if we enter this loop, that means we have already calculated the 0th and the 1st term. count should start at 2
    while(count <= n){
        // calculate next term
        next = prev1 + prev2;

        // update variables
        prev1 = prev2;
        prev2 = next;

        count++;
    }

    return prev2;   // prev2 is the most recently calculated fib number
}

int main(){
    int n = 500;
    
    printf("The %dth term in the fib sequence is %d\n", n, fib(n));

    return 0;
}