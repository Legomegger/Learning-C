#include <stdio.h>
#include <stdlib.h>
#define PIE 3.14
#define USER_INPUT_LEN 1000

char user_input[USER_INPUT_LEN];

void print_string(char string[]);
void user_ask(char string[]);
float calculate_circle_area(float radius);
float radius;

int main() {
  float radius, circle_area;

  user_ask("Enter the radius of your circle");
  fgets(user_input, sizeof(user_input), stdin);
  radius = atof(user_input);
  circle_area = calculate_circle_area(radius);
  printf("Area of your circle is %.2f\n", circle_area);
}

float calculate_circle_area(float radius) {
  return PIE * (radius * radius);
}

void user_ask(char string[]) {
  print_string(string);
}

void print_string(char string[]) {
  printf("%s\n", string);
}
