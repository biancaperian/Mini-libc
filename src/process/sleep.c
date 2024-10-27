#include <unistd.h>
#include <internal/syscall.h>
#include <time.h>

unsigned int sleep(unsigned int seconds) {
    struct timespec t1, t2;
    t1.tv_sec = seconds;
    t2.tv_sec = 0;
    t1.tv_nsec = 0;
    t2.tv_nsec = 0;
    int rezultat = nanosleep(&t1, &t2);
    if ( rezultat < 0) {
        return t2.tv_sec;
    }

    return 0;

}
