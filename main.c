#include <stdio.h>

int main(int argc, char* argv[]) {
	if(argc < 2) {
		printf("File name not included\n");
		printf("Program terminated\n");
		return 0;
	}

	// get file from cli
	// open file and store in FILE type
	// read file 1 byte (char) at a time
	// ...This is where I need to learn about huffman...
	// get char freq
	// store frequencies in binary tree
	// ???
	
// TODO: As of December 14, 2026
// store chars
	FILE *fptr;
	int frq_map[256] = { 0 };
	
	if(!(fptr = fopen(argv[1],"r"))) {
		printf("File %s does not exist\n",argv[1]);
		printf("Program terminated\n");
		return 0;
	}

	char c;
	while((c = getc(fptr)) != EOF) {
		frq_map[c]++;
	
	}

	printf("Frequencies:\n");
	for(int i = 0; i < 256; i++) {
		printf("%c: %i\n", i, frq_map[i]);
	}

	return 0;
}
