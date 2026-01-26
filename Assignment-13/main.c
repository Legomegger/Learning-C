#include <stdio.h>
#include <stdlib.h>
#include "../common-headers/headers.h"
#define GAMES_COUNT 4
#define PLAYERS_COUNT 5

void sum_each_player_scores(int data[GAMES_COUNT][PLAYERS_COUNT], int players_sums[]) {
  for(int i = 0; i < GAMES_COUNT; i++) {
    for(int j = 0; j < PLAYERS_COUNT; j++) {
      players_sums[j] += data[i][j];
    }
  }
}

int index_of_max_sum(const int sums[PLAYERS_COUNT]) {
  int idx = 0;
  for (int i = 1; i < PLAYERS_COUNT; i++) {
    if (sums[i] > sums[idx]) idx = i;
  }
  return idx;
}


void collect_scores(int data[GAMES_COUNT][PLAYERS_COUNT]) {
  for(int game = 0; game < GAMES_COUNT; game++) {
    printf("Game #%d\n", game + 1);
    for(int player = 0; player < PLAYERS_COUNT; player++) {
      printf("Enter scoring total for Player #%d:", player + 1);
      data[game][player] = get_number_from_user();
    }
  }
}


int main() {
  int data[GAMES_COUNT][PLAYERS_COUNT];
  int players_sums[PLAYERS_COUNT] = {0};

  collect_scores(data);
  print_2d_array(GAMES_COUNT, PLAYERS_COUNT, data);

  sum_each_player_scores(data, players_sums);
  PRINT_ARRAY(players_sums, PLAYERS_COUNT, "%d ");

  int best = index_of_max_sum(players_sums);
  float avg = players_sums[best] / (float)GAMES_COUNT;

  printf("Player #%d had the highest scoring average at %.2f points per game.\n",
         best + 1, avg);

  return EXIT_SUCCESS;
}
