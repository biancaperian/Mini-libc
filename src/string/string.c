// SPDX-License-Identifier: BSD-3-Clause

#include <string.h>

char *strcpy(char *destination, const char *source) {
	/* TODO: Implement strcpy(). */
	int i = 0;
	while (source[i] != '\0') {
		destination[i] = source[i];
		i++;
	}
	destination[i] = '\0';
	return 0;
}

char *strncpy(char *destination, const char *source, size_t len)
{
	/* TODO: Implement strncpy(). */
	size_t i = 0;
	while (i < len) {
		destination[i] = source[i];
		i++;
	}
	return destination;
}

char *strcat(char *destination, const char *source)
{
	/* TODO: Implement strcat(). */
	int i = 0;
	while (destination[i] != '\0')
		i++;
	int j = 0;
	while (source[j] != '\0') {
		destination[i] = source[j];
		j++;
		i++;
	}

	destination[i] = '\0';

	return destination;
}

char *strncat(char *destination, const char *source, size_t len)
{
	/* TODO: Implement strncat(). */
	int i = 0;
	while ( destination[i] != '\0')
		i++;
	size_t j = 0;
	while (j < len) {
		destination[i] = source[j];
		j++;
		i++;
	}
	destination[i] = '\0';

	return destination;
}

int strcmp(const char *str1, const char *str2)
{
	/* TODO: Implement strcmp(). */
	int i = 0;
	while (str1[i] != '\0') {
		if (str1[i] - str2[i] == 0)
			i++;
		if (str1[i] - str2[i] > 0)
			return str1[i] - str2[i];
		if (str1[i] - str2[i] < 0)
			return str1[i] - str2[i];
	}
	return 0;
}


int strncmp(const char *str1, const char *str2, size_t len)
{
	/* TODO: Implement strncmp(). */
	size_t i = 0 ;
	while (i < len) {
		if (str1[i] == '\0' || str2[i] == '\0')
			return str1[i] - str2[i];
		if (str1[i] - str2[i] != 0)
			return str1[i] - str2[i];
		i++;
	}

	return 0;
}


size_t strlen(const char *str)
{
	size_t i = 0;

	for (; *str != '\0'; str++, i++)
		;

	return i;
}

char *strchr(const char *str, int c)
{
	/* TODO: Implement strchr(). */
	int i = 0;
	char *ptr = (char *) str;
	while (str[i] != '\0') {
		if (str[i] == c)
			return ptr;
		i++;
		ptr++;
	}
	return NULL;
}

char *strrchr(const char *str, int c)
{
	/* TODO: Implement strrchr(). */
	int i = 0;
	char *ptr = (char *) str;
	while (str[i] != '\0') {
		i++;
	}
	ptr = ptr + i;
	while (i) {
		if (*ptr == c)
			return ptr;
		ptr--;
		i--;
	}
	return NULL;
}

char *strstr(const char *haystack, const char *needle)
{
	/* TODO: Implement strstr(). */

	int pas = 0; // lungime needle
	while (needle[pas] != '\0') {
		pas++;
	}

	char *ptr = (char *) haystack;
	int j = 0;
	while (*ptr != '\0') {
		j = 0;
		while (j < pas) {
			if (ptr[j] == needle[j]) {
				j++;
			} else {
				break;
			}
		}
		if (j == pas)
			return ptr;
		ptr++;
	}
	return NULL;
}

char *strrstr(const char *haystack, const char *needle)
{
	/* TODO: Implement strrstr(). */

	int lenghtNeedle = 0;
	while (needle[lenghtNeedle] != '\0')
		lenghtNeedle++;

	int lenghtHaystack = 0;
	while (haystack[lenghtHaystack] != '\0')
		lenghtHaystack++;

	char *copy1 = (char *) haystack + lenghtHaystack - 1;

	while (lenghtHaystack != -1) {
		char *copie_la_copie = copy1;
		int pas = 0;
		char *copy2 = (char *)needle + lenghtNeedle - 1;
		while (pas < lenghtNeedle) {
			if (*copie_la_copie == *copy2) {
				copie_la_copie--;
				copy2--;
				pas++;
			} else {
				break;
			}
		}
		if (pas == lenghtNeedle)
			return copy1 - pas + 1;
		copy1--;
		lenghtHaystack--;
	}
	return NULL;
}


void *memcpy(void *destination, const void *source, size_t num)
{
	/* TODO: Implement memcpy(). */
	char *copy_destination = (char *)destination;
	char *copy_source = (char *)source;
	size_t i = 0;
	while (i < num) {
		copy_destination[i] = copy_source[i];
		i++;
	}
	return destination;
}

void *memmove(void *destination, const void *source, size_t num)
{
	/* TODO: Implement memmove(). */
    unsigned char *copy_destination = (unsigned char *)destination;
    const unsigned char *copy_source = (const unsigned char *)source;



	if (copy_destination > copy_source) {
		int i = num;
		while (i > 0) {
			copy_destination[i - 1] = copy_source[i - 1];
			i--;
		}
	} else if (copy_destination < copy_source) {
		size_t j = 0;
		while (j < num) {
			copy_destination[j] = copy_source[j];
			j++;
		}
	}
		return destination;
}

int memcmp(const void *ptr1, const void *ptr2, size_t num)
{
	/* TODO: Implement memcmp(). */
	char *copy_ptr1 = (char *)ptr1;
	char *copy_ptr2 = (char *)ptr2;

	size_t i = 0;
	while (i < num) {
		if (copy_ptr1[i] == copy_ptr2[i])
			i++;
		else
			return copy_ptr1[i] - copy_ptr2[i];
	}
	return 0;
}

void *memset(void *source, int value, size_t num)
{
	/* TODO: Implement memset(). */

	char *copy_source  = (char *) source;
	size_t i = 0;
	while (i < num) {
		copy_source[i] = value;
		i++;
	}

	return source;
}
