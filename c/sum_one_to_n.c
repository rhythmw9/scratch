#include <stdio.h>
#include <stdlib.h>

int main(){

	fprintf(stdout, "Please enter a positive, non-zero integer:\n");

	int user_int = -1; // -1 will never be entered and if it is there will be checks

	// read input from user
	int scanf_status = scanf("%d", &user_int);

	// scanf error checks
	if(scanf_status <= 0){
		fprintf(stderr, "scanf() failed...\n");
		exit(1);
	}

	if(user_int <= 0){
		fprintf(stderr, "Error: Please enter a positive, non-zero integer\n");
		exit(1); 
	}

	int sum = 0;

	// compute sum
	for(int i = 1; i <= user_int; i++){
		sum += i;
	}

	fprintf(stdout, "Sum from 1 to %d = %d\n", user_int, sum); 

	return 0;
}
