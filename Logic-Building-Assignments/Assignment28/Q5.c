//Write application which accpet file name from user and one string from user.Write that String at the end of file.
//Input : Demo.txt
//       Hello World
//Output : Write Hello World at the end of Demo.txt file.

#include<stdio.h>
#include<unistd.h>
#include<stdlib.h>
#include<fcntl.h>
#include<string.h>

#define BUFFER_SIZE 1024

int main()
{
    int fd = 0;
    char Fname[20] = {'\0'};
    char Buffer[BUFFER_SIZE] = {'\0'};

    printf("Enter the file name: \n");
    scanf("%s", Fname);

    // Open file in append mode
    fd = open(Fname, O_WRONLY | O_APPEND);
    if(fd == -1)
    {
        printf("Unable to open file\n");
        return -1;
    }
    else
    {
        printf("File opened successfully\n");
    }

    printf("Enter the string to append: \n");
    getchar(); // to consume newline from previous input
    fgets(Buffer, BUFFER_SIZE, stdin);

    // Remove newline from fgets
    Buffer[strcspn(Buffer, "\n")] = '\0';

    // Write string to file
    if(write(fd, Buffer, strlen(Buffer)) == -1)
    {
        printf("Unable to write to file\n");
        close(fd);
        return -1;
    }

    printf("String appended successfully.\n");

    close(fd);
    return 0;
}
