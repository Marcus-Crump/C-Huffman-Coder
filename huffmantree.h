#include <stdbool.h>
#ifndef HUFFMANTREES_H
#define HUFFMANTREES_H

#define SIZE 256
// Will come up with better names later
// a structure to store either a 
typedef struct arrayitem { 
	int value; 
	int freq;
	bool is_char;
} Item;

// Using an array as a heap for quicker access
int minheap[256];


#endif
