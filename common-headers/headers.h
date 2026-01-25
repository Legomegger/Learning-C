#include <stdio.h>
#include <stdlib.h>

static void user_ask(char string[]) {
  printf("%s\n", string);
}

static int get_number_from_user() {
  char buf[10];
  fgets(buf, sizeof(buf), stdin);
  return atoi(buf);
}

static void display_string(char *string) {
  printf("%s\n", string);
}
