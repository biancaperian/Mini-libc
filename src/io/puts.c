#include <unistd.h>
#include <internal/syscall.h>
#include <stdarg.h>
#include <errno.h>
#include <stdio.h>

int puts(const char* str) {
    int i = 0;
    while (str[i] != '\0') {
        i++;
    }
    syscall(1, 1, str, i);
    syscall(1, 1, "\n", 1);
    return 0;
}
