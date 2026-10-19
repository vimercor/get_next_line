/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   get_next_line.c                                    :+:    :+:            */
/*                                                     +:+                    */
/*   By: vito <vito@student.codam.nl>                 +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/19 08:16:01 by vito          #+#    #+#                 */
/*   Updated: 2026/10/19 11:11:02 by vito          ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
# define BUFFER_SIZE 50 // ONLY FOR TEST

static char *create_line(char *stack)
{   
    char *line;

    line = malloc(sizeof(char) * ft_strlen(stack) + 1);
    if (line == NULL)
        return NULL;

    line = ft_stdup(stack, line);
    
    return (line);
}

static char *read_and_stack(int fd,char *stack)
{   
    char *buf;
    unsigned int buf_size;

    buf = malloc(sizeof(char) * BUFFER_SIZE + 1);
    if (buf == NULL)
        return (NULL);
    
    while (find_end_of_line(stack) == 0)
    {
        stack = ft_strjoin(stack,buf);
        buf_size = read(fd,buf,BUFFER_SIZE);
        buf[buf_size + 1] = '\0';
        if (buf_size == -1)
            return (NULL);
        if (buf_size == 0)
            break;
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


    line = create_line(stack);

    return (line);
    
}


#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <fcntl.h>

int main(){
    
    char* fileName = "hello.txt";

    int fd = open(fileName, O_RDWR);
    
    if(fd == -1){
        printf("\nError Opening File!!\n");
        exit(1);
    }
    else{
        printf("\nFile %s opened sucessfully!\n", fileName);
    }

    char buffer[BUFFER_SIZE];

    int bytesRead = read(fd, buffer, sizeof(buffer));

    printf("%d bytes read!\n", bytesRead);
    printf("File Contents: %s\n", buffer);

    return 0;
}