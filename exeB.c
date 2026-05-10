#include <stdio.h>
#include <unistd.h>

int main() {
  fprintf(stderr, "execl 実行前\n");
  getchar();
  execl("/bin/less", "less", "exeA.c", NULL);
  return 0;
}
