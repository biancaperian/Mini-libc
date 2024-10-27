#include <internal/syscall.h>
#include <time.h>
#include <errno.h>

int nanosleep(const struct timespec *t1, struct timespec *t2) {

    int rezultat = syscall(35, t1, t2);

    if (rezultat <  0) {
        errno = -rezultat;
        return -1;
    }
    return rezultat;
}