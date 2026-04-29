## Завдання (Варіант 3):
Використайте fork() двічі поспіль у програмі. Порахуйте кількість процесів, що виникнуть. Виведіть їхні PID.

## Виконання завдання:

### nano fork_task.c - створення файлу

# Код програми:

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

### gcc fork_task.c -o fork_task - компіляція

### ./fork_task - запуск

## Результат роботи програми:
<img width="472" height="116" alt="image" src="https://github.com/user-attachments/assets/d87f88c3-0336-4c7e-8a76-0a363325b580" />
