*This project has been created as part of the 42 curriculum by vimercor*

**Get Next Line**

***Description***

Get Next Line is a project for Coding school Codam, teach the foundamental of file desciptor and the usage of static variable, the idea is to open a file and read line by line up the file is ended.

***Instructions***
```
cc -Wall -Wextra -Werror -D BUFFER_SIZE "amount of bite you wanna read" get_next_line.c get_next_line_utils.c -o gnl
```

then for run ./gnl

create a main function similar to this 
```
#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <fcntl.h>
int main(){
    char* fileName = "FILE PATH TO TXT FILE";
    int fd = open(fileName, O_RDWR);
    if(fd == -1){
        printf("\nError Opening File!!\n");
        exit(1);
    }
    else{
        printf("\nFile %s opened sucessfully!\n", fileName);
    }
    char *line;
    while ((line = get_next_line(fd)) != NULL)
    {
        printf("%s", line);
        free(line); 
    }
    return 0;
}
```

for create the txt file

```
echo -e "this\n is a file\n \n\n" > testfile.txt
```

fro valgrind check

'''
valgrind --leak-check=full --show-leak-kinds=all --errors-for-leak-kinds=all --track-origins=yes --track-fds=yes --show-reachable=yes --num-callers=40 --fair-sched=yes --error-exitcode=99 --log-file=valgrind.log ./a.out
'''

***Resources***

https://www.youtube.com/watch?v=8E9siq7apUU --> explaination of the project

francinette tester

Use of ai for explaination porpuse

***Additional sections may be required depending on the project***

char	*get_next_line(int fd) - inital function get a file via fd, then assing a static stack and return the line

static char	*read_and_stack(int fd, char *stack) - read for the fd and append to stack the buffer

int	find_end_of_line(char *stack) - find the end of the line if is a \n

int	buf_size_read(int buf_size, int fd, char *buf, char *stack) - keep read the buff and make sure that the do not return any error

char	*join_stack(char *stack, char *buf) - join the buffer and the stack via gnl_strjoin

static char	*extract_line(char *stack) - extract the line from the stack and return to be read

static char	*clean_stack(char *stack) - reove and free the memory from the old stack, the one that extract line are been already process!



***Author***
**Vito Mercorillo — vimercor@student.codam.nl - vimercor**