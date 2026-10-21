/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   get_next_line.c                                    :+:    :+:            */
/*                                                     +:+                    */
/*   By: vito <vito@student.codam.nl>                 +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/19 08:16:01 by vito          #+#    #+#                 */
/*   Updated: 2026/10/21 16:43:38 by vito          ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

int find_end_of_line(char *stack)
{
    int i;

    i = 0;
    if (stack == NULL)
        return (-1);
        
    while (stack[i] != '\0')
    {
        if (stack[i] == '\n')
            return i;
        i ++;
    }
    return (-1);
}

static char *clean_stack(char *stack)
{
    int cnt_n;
    int i;
    
    char *newstack;
    cnt_n = 0;
    while(stack[cnt_n] != '\0' && stack[cnt_n] != '\n')
        cnt_n ++;
    
    
    if (stack[cnt_n] == '\0' || stack[cnt_n + 1] == '\0')
    {
        free(stack);
        return (NULL);
    }
    
    cnt_n ++;
    newstack = malloc(sizeof(char) * (gnl_strlen(stack) - cnt_n + 1));
    if (newstack == NULL)
        {
            free(stack);
            return (NULL);
        }

    i = 0;
    while (stack[cnt_n] != '\0')
        newstack[i++] = stack[cnt_n++];
    newstack[i] = '\0';
    free(stack);
    return (newstack);
        
}


static char *extract_line(char *stack)
{
    int i;
    int idx;
    char *retline;
    
    idx = find_end_of_line(stack);
    if (idx == -1)
        idx = gnl_strlen(stack);
    else
        idx++;
        
    retline = malloc(sizeof(char) * idx + 1);
    if (retline == NULL)
        return (NULL);
    i = 0;
    while (i < idx)
    {
        retline[i] = stack[i];
        i++;
    }
    retline[i] = '\0';

    return (retline);
}

static char *read_and_stack(int fd,char *stack)
{   
    char *buf;
    int buf_size;

    buf = malloc(sizeof(char) * BUFFER_SIZE + 1);
    if (buf == NULL)
        return (NULL);
    
    buf_size = 1;
    while (find_end_of_line(stack) == -1 && buf_size > 0)
    {   
        buf_size = read(fd,buf,BUFFER_SIZE);
        if (buf_size == -1)
        {   
            free(stack);
            free(buf);
            return (NULL);
        }
        buf[buf_size] = '\0';
        if (buf_size == 0)
            break;
        stack = gnl_strjoin(stack,buf);
    }
    free(buf);
    return (stack);
}



char    *get_next_line(int fd)
{   
    static char *stack;
    char *line;

    
    if (BUFFER_SIZE <= 0 || fd < 0)
        return NULL;
    
    stack = read_and_stack(fd,stack);
    if (stack == NULL || stack[0] == '\0')
        {
            free(stack);
            return NULL;
        }


    line = extract_line(stack);
    stack = clean_stack(stack);

    return (line);
    
}


// #include <stdio.h>
// #include <unistd.h>
// #include <stdlib.h>
// #include <fcntl.h>

// int main(){
    
//     char* fileName = "hello.txt";

//     int fd = open(fileName, O_RDWR);
    
//     if(fd == -1){
//         printf("\nError Opening File!!\n");
//         exit(1);
//     }
//     else{
//         printf("\nFile %s opened sucessfully!\n", fileName);
//     }

//     char *line;
    
//     while ((line = get_next_line(fd)) != NULL)
//     {
//         printf("%s", line);
//         free(line); // CRITICAL: You must free every line returned to avoid memory leaks!
//     }
//     return 0;
// }