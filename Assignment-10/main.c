#include <stdio.h>
#include <stdlib.h>
int main() {
  int arr[10];
  printf("The array has %ld elements.\n", sizeof(arr) / sizeof(arr[0]));
  return EXIT_SUCCESS;
}
