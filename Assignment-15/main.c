#include <stdio.h>

int main() {
  int x = 4;
  int *p = &x;

  printf("The value of int variable is: %d\n", x);
  printf("The value of the pointer to the int variable is: %d\n", *p);
  printf("The memory address of the int variable is: %p\n", p);
  printf("The value held at the memory location that the pointer is pointing to is: %p\n", &x);

}
