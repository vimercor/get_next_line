/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   get_next_line_utils.c                              :+:    :+:            */
/*                                                     +:+                    */
/*   By: vito <vito@student.codam.nl>                 +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/19 08:16:10 by vito          #+#    #+#                 */
/*   Updated: 2026/10/23 12:36:27 by vimercor      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

size_t	gnl_strlen(char *str)
{
	int	i;

	i = 0;
	if (str == NULL)
		return (0);
	while (str[i] != '\0')
		i++;
	return (i);
}

char	*gnl_strjoin(char *stack, char *buf)
{
	size_t	i;
	char	*retstr;
	size_t	stack_len;
	size_t	buff_len;

	stack_len = gnl_strlen(stack);
	buff_len = gnl_strlen(buf);
	retstr = malloc(sizeof(char) * (stack_len + buff_len + 1));
	if (retstr == NULL)
	{
		free(stack);
		return (NULL);
	}
	i = 0;
	while (i < (stack_len + buff_len))
	{
		if (i < stack_len)
			retstr[i] = stack[i];
		else
			retstr[i] = buf[i - stack_len];
		i++;
	}
	retstr[i] = '\0';
	free(stack);
	return (retstr);
}

char	*join_stack(char *stack, char *buf)
{
	stack = gnl_strjoin(stack, buf);
	if (stack == NULL)
	{
		free(stack);
		return (NULL);
	}
	return (stack);
}

int	buf_size_read(int buf_size, int fd, char *buf, char *stack)
{
	buf_size = read(fd, buf, BUFFER_SIZE);
	if (buf_size == -1)
	{
		free(buf);
		free(stack);
		return (-1);
	}
	return (buf_size);
}
