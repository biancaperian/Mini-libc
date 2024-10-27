// SPDX-License-Identifier: BSD-3-Clause

#include <sys/stat.h>
#include <internal/syscall.h>
#include <errno.h>

int fstat(int fd, struct stat *st)
{
	/* TODO: Implement fstat(). */
	int rezultat = syscall(5, fd, st);
	if (rezultat < 0) {
		errno = -rezultat;
		return -1;
	}
	return  rezultat;
}
