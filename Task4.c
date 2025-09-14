#include <stdio.h>
#include <sys/types.h>
#include <unistd.h>
#include <sys/wait.h> 
#include <stdlib.h> 

int main() 
{ 
    int ret = fork();
    if (ret < 0) {
        perror("Fork failed");
        exit(1);
    }

    if (ret == 0) {    
        execl("/usr/bin/grep", "grep", "main", "test.txt", NULL); 
    } else {                            
        wait(NULL);  
        printf("Parent process done");	
    }

    return 0; 
}