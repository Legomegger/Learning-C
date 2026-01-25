#include "../common-headers/headers.h"
#include <stdlib.h>
#include <time.h>

int flip_coin() {
  return rand() % 2;
}

void simulate_coin_flips(int times) {
  int heads = 0;

  for(int i = 0; i < times; i++) {
    heads += flip_coin();
  }

  int tails = times - heads;
  printf("After flipping the coin %d times, the results were %d heads, %d tails\n", times, heads, tails);
}

int main() {
  srand(time(NULL));
  user_ask("How many times would you like to flip the coin?\n");
  int flips_amount = get_number_from_user();
  simulate_coin_flips(flips_amount);
  return EXIT_SUCCESS;
}
