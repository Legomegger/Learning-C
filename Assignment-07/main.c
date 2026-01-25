#include "../common-headers/headers.h"
#include <math.h>
#include <stdio.h>

typedef struct {
  int A;
  int B;
  int C;
} UserInput;

typedef struct {
  float x1;
  float x2;
} Result;

float square(float x) {
  return x*x;
}

void calculate_quadratic(UserInput *user_input, Result *result) {
  float root_result = sqrt(square(user_input->B) - (4*user_input->A * user_input->C));
  float x1 = ((-user_input->B) + root_result) / (2 * user_input->A);
  float x2 = ((-user_input->B) - root_result) / (2 * user_input->A);

  printf("X1 %f\n", x1);
  printf("X2 %f\n", x2);

  result->x1 = x1;
  result->x2 = x2;
}

int main() {
  UserInput user_input;
  Result result;

  user_ask("Enter the value of A");
  user_input.A = get_number_from_user();
  user_ask("Enter the value of B");
  user_input.B = get_number_from_user();
  user_ask("Enter the value of C");
  user_input.C = get_number_from_user();

  calculate_quadratic(&user_input, &result);

  printf("The solution using the '+' operator is: %f\n", result.x1 );
  printf("The solution using the '+' operator is: %f\n", result.x2 );

  return 0;
}
