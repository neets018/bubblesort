#include <stdio.h>
#include <stdbool.h>
#include "sort.h"

char letter_arr1[] = {'z', 'S', 's', 'a'};
char number_arr1[] = {4, -1, 2,9};

int main() {
  size_t nLetters = sizeof(letter_arr1) / sizeof(letter_arr1[0]); // number of elements in letter_arr1
  size_t nNumbers = sizeof(number_arr1) / sizeof(number_arr1[0]); // number of elements in number_arr1
  bubbleSort(number_arr1, nNumbers,numbersInOrder); // sort numbers
  bubbleSort(letter_arr1, nLetters,lettersInOrder); // sort letters
  for(size_t i = 0; i < nNumbers; i++){ // print sorted numbers
    printf("%d ", number_arr1[i]);
  };
  printf("\n");
  for(size_t i = 0; i < nLetters; i++){ // print sorted letters
    printf("%c ", letter_arr1[i]);
  };
  return 0;
}
