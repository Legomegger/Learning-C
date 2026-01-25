#include <stdio.h>
#include <stdlib.h>
#include "../common-headers/headers.h"

int handle_user_answer() {
  char buf[10];
  fgets(buf, sizeof(buf), stdin);
  return (buf[0] == 'y' || buf[0] == 'Y');
}

float calculate_average(int scores[], int el_count) {
  float result = 0;
  for(int i = 0; i < el_count; i++) {
    result += scores[i];
  }
  return result / el_count;
}

int main() {
  int scores[10];
  int u_answer;
  float result = 0;

  for(int i = 0; i < 8; ++i) {
    user_ask("Enter a test score: ");
    scores[i] = get_number_from_user();
    user_ask("Would you like to continue? Y/N");
    u_answer = handle_user_answer();
    if (u_answer == 0) {
      result = calculate_average(scores, i + 1);
      break;
    } else if (u_answer == 1) {
      continue;
    }
  }
  printf("%f is the average\n", result);
  return EXIT_SUCCESS;
}
