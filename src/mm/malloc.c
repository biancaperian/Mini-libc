// SPDX-License-Identifier: BSD-3-Clause

#include <internal/mm/mem_list.h>
#include <internal/types.h>
#include <internal/essentials.h>
#include <sys/mman.h>
#include <string.h>
#include <stdlib.h>

void *malloc(size_t size)
{
	/* TODO: Implement malloc(). */
	void *pointer =  mmap(NULL, size, PROT_READ | PROT_WRITE, MAP_ANONYMOUS | MAP_PRIVATE, -1, 0);
	mem_list_add(pointer, size);
	return pointer;
}

void *calloc(size_t nmemb, size_t size)
{
	/* TODO: Implement calloc(). */
	void *pointer = malloc(nmemb);
	pointer = memset(pointer, 0, size);
	mem_list_add(pointer, size);
	return pointer;
}

void free(void *ptr)
{
	/* TODO: Implement free(). */
	struct mem_list *pointer2 = mem_list_find(ptr);
	munmap(ptr, pointer2->len);
	mem_list_del(ptr);
}

void *realloc(void *ptr, size_t size)
{
	/* TODO: Implement realloc(). */
	void *pointer = malloc(size);
	struct mem_list *pointer2 = mem_list_find(ptr);
	pointer = memcpy(pointer, ptr, pointer2->len);

	return pointer;
}

void *reallocarray(void *ptr, size_t nmemb, size_t size)
{
	/* TODO: Implement reallocarray(). */
	void *pointer = realloc(ptr, nmemb * size);
	struct mem_list *pointer2 = mem_list_find(ptr);
	pointer = memcpy(pointer, ptr,  pointer2->len);
	return pointer;
}
