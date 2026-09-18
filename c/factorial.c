#include <stdio.h>

int factorial(int n){
    // base cases
    if(n == 0){
        return 1;
    } else if(n == 1){
        return 1;
    }

    // reccursion
    return n * factorial(n - 1);
}


int main(void){
    printf("Enter a num: ");
    int num;
    scanf("%d", &num);
    printf("%d!: %d\n", num, factorial(num));
    return 0;
}
