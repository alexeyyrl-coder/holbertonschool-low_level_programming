#include "main.h"

/**
 * over_claus - Handles program errors
 * @code: Error exit code
 * @argv: Array of arguments
 * @fd: File descriptor
 */

void over_claus(int code, char **argv, int fd)
{
	switch (code)
	{
		case 97:
			dprintf(STDERR_FILENO, "Usage: cp file_from file_to\n");
			break;

		case 98:
			dprintf(STDERR_FILENO, "Error: Can't read from file %s\n", argv[1]);
			break;

		case 99:
			dprintf(STDERR_FILENO, "Error: Can't write to %s\n", argv[2]);
			break;

		case 100:
			dprintf(STDERR_FILENO, "Error: Can't close fd %d\n", fd);
			break;
	}

	exit(code);
}

/**
 * main - Copies the content of a file to another file
 * @argc: Number of arguments
 * @argv: Array of arguments
 * Return: 0 on success
 */

int main(int argc, char **argv)
{
	int fd_from, fd_to;
	char buffer[1024];
	ssize_t bytes_read, bytes_written;

	if (argc != 3)
		over_claus(97, argv, -1);

	fd_from = open(argv[1], O_RDONLY);
	if (fd_from == -1)
		over_claus(98, argv, -1);

	fd_to = open(argv[2], O_WRONLY | O_CREAT | O_TRUNC, 0664);
	if (fd_to == -1)
		over_claus(99, argv, -1);

	bytes_read = read(fd_from, buffer, 1024);

	while (bytes_read  != 0)
	{
		if (bytes_read == -1)
			over_claus(98, argv, -1);

		bytes_written = write(fd_to, buffer, bytes_read);

		if (bytes_written != bytes_read)
			over_claus(99, argv, -1);

		bytes_read = read(fd_from, buffer, 1024);
	}

	if (close(fd_from) == -1)
		over_claus(100, argv, fd_from);

	if (close(fd_to) == -1)
		over_claus(100, argv, fd_to);

	return (0);
}
