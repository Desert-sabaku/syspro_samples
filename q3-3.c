#include <stdio.h>
#include <unistd.h>
int main() {
  pid_t child_pid = fork();
  if (child_pid != 0) {
    printf("This is the parent process. I forked a process named %d\n",
           child_pid);
  } else {
    printf("This is the child process. This process id is %d\n", child_pid);
  }

  fprintf(stderr, "Hello\n");
  return 0;
}
