/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   get_next_line.h                                    :+:    :+:            */
/*                                                     +:+                    */
/*   By: vimercor <vimercor@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/26 14:20:46 by vimercor      #+#    #+#                 */
/*   Updated: 2026/10/26 14:20:48 by vimercor      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# include <unistd.h>
# include <stdlib.h>
# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 10
# endif

size_t	gnl_strlen(char *str);
char	*get_next_line(int fd);
char	*gnl_strjoin(char *stack, char *buf);
char	*join_stack(char *stack, char *buf);
int		buf_size_read(int buf_size, int fd, char *buf, char *stack);

#endif