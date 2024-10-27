// SPDX-License-Identifier: BSD-3-Clause

#include <fcntl.h>
#include <internal/syscall.h>
#include <stdarg.h>
#include <errno.h>

int open(const char *filename, int flags, ...)
{
	/* TODO: Implement open system call. */
	int mode = 0;
	va_list arguments;
	va_start(arguments, flags);
	mode = va_arg(arguments, int);
	va_end(arguments);
	int rezultat = syscall(2,filename, flags, mode);
	if (rezultat < 0) {
		errno = -rezultat;
		return -1;
	}
		
	return rezultat;
}
