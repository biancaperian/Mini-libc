// SPDX-License-Identifier: BSD-3-Clause

#include <unistd.h>
#include <internal/syscall.h>
#include <errno.h>

int truncate(const char *path, off_t length)
{
	/* TODO: Implement truncate(). */
	if (length < 0) {
		errno = EINVAL;
		return -1;
	}
	int rezultat = syscall(76, path, length);

	if (rezultat < 0) {
		errno = -rezultat;
		return -1;
	}
	
	return syscall(76, path, length);  
}
