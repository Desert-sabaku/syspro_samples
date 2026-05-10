#include <stdio.h>
#include <unistd.h>

int main() {
  fprintf(stderr, "execl 実行前\n");
  getchar();
  printf("%d\n", getpid());
  fork();
  execl("./a.out", "a.out", NULL);
  return 0;
}
