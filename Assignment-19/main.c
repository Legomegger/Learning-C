#include <stdio.h>
#include <stdlib.h>
int main() {
  char *ptr;
  char text[10];
  ptr = malloc(sizeof(text));

  if (ptr == NULL) {
    printf("Couldnt alloc memory!\n");
    return EXIT_FAILURE;
  }
  printf("Pointer address is: %p\n", ptr);
  printf("Pointer value is: %c\n", *ptr);
  printf("Sizeof Array is: %ld\n", sizeof(text));

  free(ptr);

  return EXIT_SUCCESS;
}
