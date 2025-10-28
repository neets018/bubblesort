#include "sort.h"
#include <ctype.h>
#include <stdio.h>

void bubbleSort(char *arr, size_t n, bool (*pairIsInOrder)(char a, char b)){ // Definition of bubbleSort function
  for(size_t i = 0; i < n-1; i++){ // The outer loop runs n-1 passes.
    for(size_t j = 0; j < n-i-1; j++){// The inner loop compares adjacent elements and swaps them if out-of-order.
      if(!pairIsInOrder(arr[j], arr[j+1])){ 
        swap(&arr[j], &arr[j+1]);
      }
    }
  }
}

bool lettersInOrder(char a, char b){ // Definition of lettersInOrder function
  return tolower((unsigned char)a) <= tolower((unsigned char)b); // case insensitive comparison
}

bool numbersInOrder(char a, char b){ // Definition of numbersInOrder function
  return a <= b; // numerical comparison
}

void swap(char *a, char *b){ // Definition of swap function
  char temp = *a; // store value at address a in temp
  *a = *b; // assign value at address b to address a
  *b = temp; // assign temp to address b
}