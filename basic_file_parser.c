#include <stdio.h>
#include <stdlib.h>

#define MAX_LINE_SIZE 50

int main(int argc, char* argv[]){
	
	// cmd line args check
	if(argc != 2){
		printf("Usage: ./program filename.txt\n");
		exit(1);
	}

	char* filename = argv[1]; 
	FILE* fptr;
	char line[MAX_LINE_SIZE];
	int line_index = 0;

	fptr = fopen(filename, "r");
	if(fptr == NULL){
		fprintf(stderr, "Error: Unable to open file...\n");
		exit(1);
	}

	// read file line by line
	while(fgets(line, MAX_LINE_SIZE, fptr)){
		// print line with its line number
		printf("%d\t%s", line_index, line);
		++line_index;
	}

	
	return 0;
}
