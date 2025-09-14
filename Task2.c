#include <stdio.h>
#include <sys/types.h>
#include <unistd.h>
#include <sys/wait.h> 
#include <stdlib.h> 

int main() 
{ 
    int ret = fork();
    if (ret < 0) {
        perror("First Fork failed");
        exit(1);
    }

    if (ret == 0) {    
        execl("/bin/ls", "ls", NULL); 
    } else {      
        wait(NULL);
        
        ret = fork();
        if (ret < 0) {
            perror("Second Fork failed");
            exit(1);
        }

        if(ret == 0) {
            execl("/bin/date", "date", NULL);
        } else {
            wait(NULL);  
            printf("Parent process done");	 
        }       
    }

    return 0; 
}