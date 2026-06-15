# ifndef GET_NEXT_LINE_BONUS_H
# define GET_NEXT_LINE_BONUS_H

# ifndef BUFFER_SIZE
# define BUFFER_SIZE 42
#endif

#ifndef FD_MAX
# define FD_MAX 1024
#endif

# include <unistd.h>
# include <stdio.h>
# include <stdlib.h>
# include <fcntl.h>

int ft_strlen(char *s);
char *ft_strjoin(char *s1, char *s2);
void *ft_calloc(unsigned int count, unsigned int size);
char *ft_strchr(const char *s, int c);
char *ft_strjoin_and_free(char *s1, char *s2);
char *ft_read_f(int fd, char *buffer_backup);
char *get_line(char *buffer_backup);
char *clean_buffer_bp(char *buffer_backup);
char *get_next_line(int fd);


# endif