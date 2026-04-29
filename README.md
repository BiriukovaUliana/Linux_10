## Завдання (Варіант 3)
Використайте fork() двічі поспіль у програмі. Порахуйте кількість процесів, що виникнуть. Виведіть їхні PID.

## Реалізація
Код програми:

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
