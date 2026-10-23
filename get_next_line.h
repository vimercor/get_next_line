/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   get_next_line.h                                    :+:    :+:            */
/*                                                     +:+                    */
/*   By: vito <vito@student.codam.nl>                 +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/19 08:16:06 by vito          #+#    #+#                 */
/*   Updated: 2026/10/23 12:38:39 by vimercor      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# include <unistd.h>
# include <stdlib.h>

size_t	gnl_strlen(char *str);
char	*get_next_line(int fd);
char	*gnl_strjoin(char *stack, char *buf);
char	*join_stack(char *stack, char *buf);
int		buf_size_read(int buf_size, int fd, char *buf, char *stack);

#endif