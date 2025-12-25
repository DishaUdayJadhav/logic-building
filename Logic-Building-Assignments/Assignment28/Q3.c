//Write application which accpet file name from user and read all data from that file and display contents on screen.
//Input : Demo.txt
//Output : Display all data of file.

#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <fcntl.h>
#include <string.h>

#define BUFFER_SIZE 1024

int main()
{
    int fd = 0, iRet = 0;
    char Fname[256] = {'\0'};
    char Buffer[BUFFER_SIZE];

    printf("Enter the file name: ");
    scanf("%s", Fname);

    fd = open(Fname, O_RDONLY);
    if(fd == -1)
    {
        perror("Unable to open file");
        return 1;
    }

    printf("File opened successfully\n");

    // Read until EOF
    while((iRet = read(fd, Buffer, sizeof(Buffer)-1)) > 0)
    {
        Buffer[iRet] = '\0'; // null terminate for safe printing
        printf("%s", Buffer);
    }

    if(iRet == -1)
    {
        perror("Error reading file");
    }

    close(fd);
    return 0;
}
