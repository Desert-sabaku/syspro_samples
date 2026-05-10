#include <stdio.h>
#include <unistd.h>

int main() {
  fprintf(stderr, "execl 実行前\n");
  execl("/bin/ls", "/bin/ls", "-l", NULL);
  fprintf(stderr, "execl 実行後\n");

  return 0;
}
