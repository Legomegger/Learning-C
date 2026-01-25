#include "../common-headers/headers.h"
#include <stdlib.h>

int main(int argc, char *argv[])
{
  if (argc != 3) {
    display_string("Usage: ./main Firstname Lastname");
    return EXIT_FAILURE;
  }
  char *firstname = argv[1];
  char *lastname = argv[2];
  printf("Hello, %s %s\n", firstname, lastname);
  return EXIT_SUCCESS;
}
