// SPDX-License-Identifier: BSD-3-Clause

#include <unistd.h>
#include <internal/syscall.h>
#include <errno.h>

int ftruncate(int fd, off_t length)
{
	/* TODO: Implement ftruncate(). */

	int rezultat = syscall(77, fd, length);
	if (rezultat < 0) {
		errno = -rezultat;
		return -1;
	}

	return syscall(77, fd, length);
}
