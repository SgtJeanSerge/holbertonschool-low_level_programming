#include "main.h"
#include <fcntl.h>
#include <stdlib.h>

/**
 * read_textfile - reads a text file and prints it to the POSIX stdout
 * @filename: name of the file to read
 * @letters: number of letters to read and print
 *
 * Return: the actual number of letters read and printed,
 *         0 if filename is NULL, if the file can not be opened or read,
 *         or if write fails or does not write the expected amount of bytes
 */
ssize_t read_textfile(const char *filename, size_t letters)
{
	int op;
	ssize_t rd;
	ssize_t wr;
	int cl;
	char *buf;

	if (filename == NULL)
		return (0);
	op = open(filename, O_RDONLY);
	if (op == -1)
		return (0);
	buf = malloc(letters);
	if (buf == NULL)
	{
		close(op);
		return (0);
	}
	rd = read(op, buf, letters);
	if (rd == -1 || rd == 0)
	{
		free(buf);
		close(op);
		return (0);
	}
	wr = write(STDOUT_FILENO, buf, rd);
	if (wr == -1 || wr != rd)
	{
		free(buf);
		close(op);
		return (0);
	}
	free(buf);
	cl = close(op);
	if (cl == -1)
		return (0);
	return (rd);
}
