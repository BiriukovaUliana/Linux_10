#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

int main() {
    fork();
    
    fork();

    printf("Процес з PID: %d, Батьківський PID: %d\n", getpid(), getppid());
    sleep(1); 
    
    return 0;

}
