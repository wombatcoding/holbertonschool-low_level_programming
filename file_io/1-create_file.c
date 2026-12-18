#include "main.h"

/**
* create_file - creates a file with permissions rw-------
* @filename: text file
* @text_content: NULL terminated string
*
* Return: 1 on success, or -1 on failure
*/

int create_file(const char *filename, char *text_content)
{
	int fd;
	size_t length = 0;
	ssize_t bytes_written;

	if (filename == NULL)
		return (-1);

	fd = open(filename, O_WRONLY | O_CREAT | O_TRUNC, 0600);
	if (fd == -1)
		return (-1);

	if (text_content == NULL)
	{
		if (close(fd) == -1)
			return (-1);
		return (1);
	}

	while (text_content[length] != '\0')
		length++;

	bytes_written = write(fd, text_content, length);
	if (bytes_written == -1 || (size_t)bytes_written != length)
	{
		close(fd);
		return (-1);
	}
	if (close(fd) == -1)
		return (-1);

	return (1);
}
