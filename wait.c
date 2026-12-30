
#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int main() {
    int pid;

    pid = fork();

    if (pid == 0) {
        printf("Child process is running\n");
    }
    else if (pid > 0) {
        wait(NULL);
        printf("Parent process is running\n");
    }
    else {
        printf("Fork failed\n");
    }

    return 0;
}
