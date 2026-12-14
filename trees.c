#include "trees.h"
#include <stdint>

// Using an array as a heap
// Every node can be accessed from its parent 
// let i = parenet index
// left node is 2i + 1
// right node 2i + 2
// accessing a parent node from a given index
// let i being child index
// floor((i-1)/2)

