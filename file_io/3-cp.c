#include "main.h"
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>

/**
 * open_file_from - opens the source file for reading
 * @filefrom: name of the file to open
 *
 * Return: the file descriptor, exits with 98 on failure
 */
int open_file_from(char *filefrom)
{
	int fd;

	if (!filefrom)
	{
		dprintf(STDERR_FILENO, "Error: Can't read from file %s\n", filefrom);
		exit(98);
	}
	fd = open(filefrom, O_RDONLY);
	if (fd == -1)
	{
		dprintf(STDERR_FILENO, "Error: Can't read from file %s\n", filefrom);
		exit(98);
	}
	return (fd);
}

/**
 * open_file_to - creates or truncates the destination file for writing
 * @fileto: name of the file to open
 *
 * Return: the file descriptor, exits with 99 on failure
 */
int open_file_to(char *fileto)
{
	int fd;

	if (!fileto)
	{
		dprintf(STDERR_FILENO, "Error: Can't write to %s\n", fileto);
		exit(99);
	}
	fd = open(fileto, O_WRONLY | O_CREAT | O_TRUNC, 0664);
	if (fd == -1)
	{
		dprintf(STDERR_FILENO, "Error: Can't write to %s\n", fileto);
		exit(99);
	}
	return (fd);
}

/**
 * check_close - closes both file descriptors
 * @filefrom: file descriptor of the source file
 * @fileto: file descriptor of the destination file
 *
 * Description: exits with 100 if a file descriptor can not be closed
 */
void check_close(int filefrom, int fileto)
{
	if (close(filefrom) == -1)
	{
		dprintf(STDERR_FILENO, "Error: Can't close fd %d\n", filefrom);
		exit(100);
	}
	if (close(fileto) == -1)
	{
		dprintf(STDERR_FILENO, "Error: Can't close fd %d\n", fileto);
		exit(100);
	}
}

/**
 * main - copies the content of a file to another file
 * @argc: number of arguments
 * @argv: array of arguments
 *
 * Return: 0 on success, exits with 97, 98, 99 or 100 on error
 */
int main(int argc, char *argv[])
{
	char buf[1024];
	int filefrom;
	int fileto;
	int r;
	int w;

	if (argc != 3)
	{
		dprintf(STDERR_FILENO, "Usage: cp file_from file_to\n");
		return (97);
	}
	filefrom = open_file_from(argv[1]);
	fileto = open_file_to(argv[2]);
	r = read(filefrom, buf, 1024);
	while (r != 0)
	{
		if (r == -1)
		{
			check_close(filefrom, fileto);
			dprintf(STDERR_FILENO, "Error: Can't read from file %s\n", argv[1]);
			return (98);
		}
		w = write(fileto, buf, r);
		if (w == -1 || w != r)
		{
			check_close(filefrom, fileto);
			dprintf(STDERR_FILENO, "Error: Can't write to %s\n", argv[2]);
			return (99);
		}
		r = read(filefrom, buf, 1024);
	}
	check_close(filefrom, fileto);
	return (0);
}
