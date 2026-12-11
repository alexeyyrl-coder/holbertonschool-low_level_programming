#include "main.h"

/**
 * append_text_to_file - Appends text to a file
 * @filename: Name of the file
 * @text_content: Text to append
 * Return: 1 on success, -1 on failure
 */

int append_text_to_file(const char *filename, char *text_content)
{
	int fd;
	size_t len;
	ssize_t writs;

	if (!filename)
		return (-1);

	fd = open(filename, O_APPEND | O_WRONLY);
	if (fd == -1)
		return (-1);


	if (!text_content)
	{
		if (close(fd) == -1)
			return (-1);

		return (1);
	}

	for (len = 0; text_content[len] != '\0'; len++)
	{}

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
