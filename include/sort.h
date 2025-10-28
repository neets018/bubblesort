#ifndef sortH
#define sortH

#include <stdio.h>
#include <stdbool.h>

void bubbleSort(char *arr, size_t n, bool (*pairIsInOrder)(char a, char b));
bool lettersInOrder(char a, char b);
bool numbersInOrder(char a, char b);
void swap(char *a, char *b);

#endif