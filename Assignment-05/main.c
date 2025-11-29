#include <stdio.h>
#include <stdlib.h>
#define USER_INPUT_LEN 1000
#define SECONDS_IN_HOUR 3600
#define SECONDS_IN_MINUTE 60;

typedef struct {
  int seconds;
  int minutes;
  int hours;
} Time;

char user_input[USER_INPUT_LEN];
int i_user_input;

void user_ask(char string[]) {
  printf("%s\n", string);
}

void calculate_time(int init_seconds, Time *time_ptr) {
  int seconds_left = init_seconds;
  int t_hour = seconds_left / SECONDS_IN_HOUR;
  if (t_hour > 0) {
    time_ptr->hours = t_hour;
    seconds_left = seconds_left % SECONDS_IN_HOUR;
  }
  time_ptr->minutes = seconds_left / SECONDS_IN_MINUTE;
  time_ptr->seconds = seconds_left % SECONDS_IN_MINUTE;
}

void print_time(int user_input, Time *time_p) {
  printf("%d seconds is equal to %d hours, %d minutes, and %d seconds",
         user_input,
         time_p->hours,
         time_p->minutes,
         time_p->seconds
         );
}

int main() {
  user_ask("Enter the amount of seconds: ");
  fgets(user_input, sizeof(user_input), stdin);
  i_user_input = atoi(user_input);

  Time time;
  Time *time_ptr = &time;

  calculate_time(i_user_input, time_ptr);
  print_time(i_user_input, time_ptr);
}
