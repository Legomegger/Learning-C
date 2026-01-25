#include <stdlib.h>
#include "../common-headers/headers.h"
#define MAX_SCORES 10

int read_score() {
  user_ask("Enter a test score: ");
  return get_number_from_user();
}

int user_wants_to_continue() {
  char buf[10];
  user_ask("Would you like to continue? Y/N ");
  if (!fgets(buf, sizeof(buf), stdin)) return 0;
  return (buf[0] == 'y' || buf[0] == 'Y');
}

int collect_scores(int out_scores[], int max_count) {
  int count = 0;

  while (count < max_count) {
    out_scores[count] = read_score();
    count++;

    if (count >= max_count) break;
    if (!user_wants_to_continue()) break;
  }

  return count;
}

float average(const int xs[], int n) {
  float sum = 0.0f;
  for (int i = 0; i < n; i++) sum += xs[i];
  return (n > 0) ? (sum / n) : 0.0f;
}

int main() {
  int scores[MAX_SCORES];

  int n = collect_scores(scores, 8);

  float result = average(scores, n);

  if (n == 0) {
    printf("No Scores Entered\n");
  } else {
    printf("%f is the average\n", result);
  }


  return EXIT_SUCCESS;
}
