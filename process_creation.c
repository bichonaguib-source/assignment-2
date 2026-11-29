#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>

int main(void) {
    pid_t pid = fork();

    if (pid == 0) {
        printf("This is the child process. PID: %d\n", (int)getpid());
    } else if (pid > 0) {
        printf("This is the parent process. PID: %d\n", (int)getpid());
    } else {
        perror("fork failed");
        return 1;
    }

    return 0;
}
