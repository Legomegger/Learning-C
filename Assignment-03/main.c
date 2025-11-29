#include <stdio.h>
#define INPUT_SIZE 1000

void readline(char arr[]);
int main() {
  char name[INPUT_SIZE];
  char surname[INPUT_SIZE];
  printf("%3s\n", "Enter your first name:");
  readline(name);
  printf("%3s\n", "Enter your last name:");
  readline(surname);
  printf("Your name: %3s\n", name);
  printf("Your surname: %3s\n", surname);
}

void readline(char arr[]) {
  char c;
  int i = 0;
  while ((c = getchar()) != '\n') {
    arr[i++] = c;
  }
  arr[i] = '\0';
}
