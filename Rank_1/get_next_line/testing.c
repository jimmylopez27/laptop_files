#include "get_next_line.h"
#include <stdio.h>

int main(void)
{
    int fd = open("text.txt", O_RDONLY);

	char    buffer[BUFFER_SIZE + 1];
    ssize_t bytes_read;
    bytes_read = read(fd, buffer, BUFFER_SIZE);
    printf("\n%s\n", buffer);
    bytes_read = read(fd, buffer, BUFFER_SIZE); 
    printf("\n%s\n", buffer);
    return(0);
}