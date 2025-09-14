#include <stdio.h>
#include <sys/types.h>
#include <unistd.h>

int main() {
    fork();
    fork();
    fork();

    printf("PID=%d, PPID=%d\n", getpid(), getppid());
    // sleep(20); // keep processes alive to check hierarchy

    return 0;
}
