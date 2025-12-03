#include <stdio.h>
#include <stdlib.h>

void user_ask(char string[]) {
  printf("%s\n", string);
}

typedef struct {
  int numerator;
  int denominator;
} Fraction;

int get_number_from_user() {
  char buf[10];
  fgets(buf, sizeof(buf), stdin);
  return atoi(buf);
}

int has_reminder(Fraction *fraction) {
  if (fraction->numerator % fraction->denominator == 0)
    return 0;
  return 1;
}

int main() {
  Fraction fraction;
  user_ask("Enter a numerator: ");
  fraction.numerator = get_number_from_user();
  user_ask("Enter a denominator: ");
  fraction.denominator = get_number_from_user();
  if (has_reminder(&fraction)) {
    printf("There is a remainder\n");
  } else {
    printf("There is NO remainder\n");
  }
  return 0;
}
