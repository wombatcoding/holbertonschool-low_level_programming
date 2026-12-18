#include "main.h"

/**
* append_text_to_file - Appends text to an existing file
* @filename: text file
* @text_content: NULL terminated string
*
* Return: 1 on success, or -1 on failure
*/

int append_text_to_file(const char *filename, char *text_content)
{
	int fd;
	size_t length = 0;
	ssize_t bytes_written;

	if (filename == NULL)
		return (-1);

	fd = open(filename, O_WRONLY | O_APPEND);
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
