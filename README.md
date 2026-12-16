# C-Huffman-Coder
The final assignment of UT's CS 314 class is to program a Huffman coder that can compress any file given to it. 
<br>
Now, upon a quick google search, I have read that this is not the most efficient way to compress files due to inconsistent probabilities among symbol values in various file types, but that's not the point of the assignment.
<br>
Seeing as I have been denied into UT's CS program, I figured I would make my own. I expect this will take some time, as I am not only doing this from scratch, but also in C, and I will also need to find ways to test the program. I don't know how long this will take, but progress will be slow. 
<br>
At the time of writing this on December 14, 2026, it is day one of both learning how huffman coding works, as well as how I will go about implementing this solution. 

# How to Use
Run ```gcc main.c huffmantree.c -o Huffman```<br>
Then, make sure you have a file to use for an input, run ```./Huffman <filename> ```<br>
Depending on the state of development, the application could output a variety of things. Below will be a section to inform you on the applications current output.<br>
Current Output as of Dec. 16, 2026: A list of chars and their frequencies separated by a line of '-' and then the min sorted list of the same chars (currently not working so it outputs an odd list)
<br><br>
Wish me luck...
