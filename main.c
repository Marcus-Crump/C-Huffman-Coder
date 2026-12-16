#include <stdio.h>
#include "huffmantree.h"

int main(int argc, char* argv[]) {
	if(argc < 2) {
		printf("File name not included\n");
		printf("Program terminated\n");
		return 0;
	}

	// ...This is where I need to learn about huffman...
	// get char freq
	// store frequencies in binary tree
	// ???
	
// TODO: As of December 14, 2026
// store chars
	FILE *fptr;
	Item table[SIZE] = { 0, 0, false };
	
	if(!(fptr = fopen(argv[1],"r"))) {
		printf("File %s does not exist\n",argv[1]);
		printf("Program terminated\n");
		return 0;
	}

	char c;
	while((c = getc(fptr)) != EOF) {
		table[c].value = c;
		table[c].freq++;
		table[c].is_char = true;
	}

	printf("Value\tfreq\tis_char\n");
	for(int i = 0; i < SIZE; i++) {
		Item s = table[i];
		if(s.is_char) {
			printf("%c\t%i\t%i\n", s.value, s.freq, s.is_char);
		}
	}
	
	create_freq_heap(minheap,table);
	printf("--------------------------------------------------------------------------------\n");

	printf("Value\tfreq\tis_char\n");
	for(int i = 0; i < SIZE; i++) {
		Item s = minheap[i];
		if(s.is_char) {
			printf("%i: %c\t%i\t%i\n", i, s.value, s.freq, s.is_char);
		}
	}

	return 0;
}
