#include <stdio.h>
#include <stdlib.h>

#ifndef PRINT_UTILS_H
#define PRINT_UTILS_H

#define PRINT_ARRAY(arr, len, fmt)        \
    do {                                  \
        for (int i = 0; i < (len); i++) { \
            printf(fmt, (arr)[i]);        \
        }                                 \
        printf("\n");                     \
    } while (0)

#endif // PRINT_UTILS_H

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

static void print_2d_array(int rows, int cols, int arr[rows][cols]) {
  for (int i = 0; i < rows; i++) {
    for (int j = 0; j < cols; j++) {
      printf("%d ", arr[i][j]);
    }
    printf("\n");
  }
}
