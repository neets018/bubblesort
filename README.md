SIMPLE BUBBLESORT PROGRAM

FUNCTIONS:

bubbleSort:
Takes 3 parameters; an array, the length of that array and a function pointer that can sort either numbers or letters
Then it runs two loops
inner loop: runs through the array two items at a time compares them using either lettersInOrder or numbersInOrder and uses the swap funtion to swap items that are out of order
outer loop: runs the inner loop one less time than the number of elements in the array

lettersInOrder:
converts letters to lowercase and compares the ascii code to determine if they are in alphabetical order
outputting true if they are in order and false if not

numbersInOrder:
simply compares two numbers
outputting true if they are in order and false if not

swap:
takes 2 pointers to two elements in an array and swaps them