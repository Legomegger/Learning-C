#include <stdio.h>
int main() {
  int x = 4;
  int *p = &x;

  printf("Pointer %p\n", p);
  printf("Value of a pointer %d\n", *p);

}
