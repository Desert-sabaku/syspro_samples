#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main() {
  fprintf(stderr, "fork 実行前\n");
  pid_t first_child = fork();
  if (first_child == 0) {
    printf("Child process 1\n");
    exit(0);
  }
  pid_t second_child = fork();
  if (second_child == 0) {
    printf("Child process 2\n");
    exit(0);
  }
  return 0;
}
