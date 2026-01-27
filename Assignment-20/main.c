#include <stdio.h>
struct Structure {
  int x;
  char a;
  float f;
};

int main() {
  struct Structure s;
  s.x = 1;
  s.a = 'a';
  s.f = 2.0;

  printf("This is the int: %d, this is the char %c, this is the float %f", s.x, s.a, s.f);
}
