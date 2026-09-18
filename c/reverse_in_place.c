#include <stdio.h>
#include <string.h>

void reverse_string_in_place(char input_string[]){
	int str_len = strlen(input_string);
	char temp = input_string[0];

	// init pointers
	char* p1 = &temp;
	char* p2 = &input_string[0];
	char* p3 = &input_string[str_len - 1];

	while(p2 < p3){
		*p2 = *p3;
		*p3 = *p1;
		p2++;
		p3--;
		*p1 = *p2;
	}
}

int main(void){

	char test_string[] = "Rhythm";

	printf("String before reversing: %s\n", test_string);

	reverse_string_in_place(test_string);
	
	printf("String after reversing: %s\n", test_string);

	return 0;
}
