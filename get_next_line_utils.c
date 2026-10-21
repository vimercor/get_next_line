/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   get_next_line_utils.c                              :+:    :+:            */
/*                                                     +:+                    */
/*   By: vito <vito@student.codam.nl>                 +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/19 08:16:10 by vito          #+#    #+#                 */
/*   Updated: 2026/10/20 11:39:23 by vito          ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"


size_t gnl_strlen(char *str)
{
    int i;
    i = 0;
    if (str == NULL)
        return (0);
    while(str[i] != '\0')
        i++;
    return (i);
}

char *gnl_strjoin(char *stack, char *buf)
{
    size_t i;
    char *retstr;
    size_t stack_len;
    size_t buff_len;
    
    stack_len = gnl_strlen(stack);
    buff_len = gnl_strlen(buf);
    
    retstr = malloc(sizeof(char) * (stack_len + buff_len + 1));
    if (retstr == NULL)
        return NULL;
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
    return(retstr);
}

