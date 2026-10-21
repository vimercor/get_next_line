/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   get_next_line.h                                    :+:    :+:            */
/*                                                     +:+                    */
/*   By: vito <vito@student.codam.nl>                 +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/19 08:16:06 by vito          #+#    #+#                 */
/*   Updated: 2026/10/20 11:19:46 by vito          ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#ifndef GETNEXT_H
# define GETNEXT_H
#include <unistd.h>
#include <stdlib.h>

char	*get_next_line(int fd);
char *gnl_strjoin(char *stack, char *buf);
size_t gnl_strlen(char *str);

#endif