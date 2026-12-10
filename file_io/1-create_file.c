#include "main.h"

/**
 * create_file - Reads a text file
 * @filename: Name of the file
 * @text_content: Maximum number of bytes to read
 * Return: Number of bytes printed, or 0 on failure
 */

int create_file(const char *filename, char *text_content)
{
	int fd;
	size_t len;
	ssize_t writs;

	if (!filename)
		return (-1);

	fd = open(filename, O_CREAT | O_WRONLY | O_TRUNC, 0600);
	if (fd == -1)
		return (-1);

	if (!text_content)
	{
		if (close(fd) == -1)
			return (-1);

		return (1);
	}

	len = 0;
	while (text_content[len] != '\0')
		len++;

	writs = write(fd, text_content, len);
	if (writs != (ssize_t)len)
	{
		close(fd);
		return (-1);
	}

	if (close(fd) == -1)
		return (-1);

	return (1);

}
