#include "main.h"

/**
* close_file - Closes a file descriptor and checks for failure
* @fd: File descriptor to close
*
* Return: Nothing
*/

void close_file(int fd)
{
	if (close(fd) == -1)
	{
		dprintf(STDERR_FILENO,
			"Error: Can't close fd %d\n", fd);
		exit(100);
	}
}

/**
* copy_file - Copies the contents of one file to another
* @fd_from: Source file descriptor
* @fd_to: Destination file descriptor
* @argv: Array of command-line argument strings
*
* Return: Nothing
*/

void copy_file(int fd_from, int fd_to, char *argv[])
{
	ssize_t bytes_read;
	ssize_t bytes_written;
	char buffer[1024];

	while (1)
	{
		bytes_read = read(fd_from, buffer, 1024);

		if (bytes_read == -1)
		{
			close_file(fd_from);
			close_file(fd_to);
			dprintf(STDERR_FILENO,
				"Error: Can't read from file %s\n", argv[1]);
			exit(98);
		}

		if (bytes_read == 0)
			break;

		bytes_written = write(fd_to, buffer, bytes_read);

		if (bytes_written != bytes_read)
		{
			close_file(fd_from);
			close_file(fd_to);
			dprintf(STDERR_FILENO,
				"Error: Can't write to %s\n", argv[2]);
			exit(99);
		}
	}
}

/**
* main - Copies the contents of one file to another
* @argc: Number of command-line arguments
* @argv: Array of command-line argument strings
*
* Return: 0 on success, or exits with an appropriate error code
*/

int main(int argc, char *argv[])
{
	int fd_from;
	int fd_to;

	if (argc != 3)
	{
		dprintf(STDERR_FILENO, "Usage: cp file_from file_to\n");
		exit(97);
	}

	fd_from = open(argv[1], O_RDONLY);
	if (fd_from == -1)
	{
		dprintf(STDERR_FILENO,
			"Error: Can't read from file %s\n", argv[1]);
		exit(98);
	}

	fd_to = open(argv[2], O_WRONLY | O_CREAT | O_TRUNC, 0664);
	if (fd_to == -1)
	{
		close_file(fd_from);
		dprintf(STDERR_FILENO,
			"Error: Can't write to %s\n", argv[2]);
		exit(99);
	}

	copy_file(fd_from, fd_to, argv);

	close_file(fd_from);
	close_file(fd_to);

	return (0);
}
