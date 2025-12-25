//Write application which accpet file name from user and open that file in read mode.
//Input : Demo.txt
//Output : File Opened successfully.

#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>

int main()
{
    int fd = 0;
    char Fname[20] = {'\0'};

    printf("Enter the file name: ");
    scanf("%s", Fname);

    fd = open(Fname, O_RDONLY);
    if(fd == -1)
    {
        perror("Unable to open file");
        return 1;
    }
    else
    {
        printf("File opened successfully\n");
        close(fd);
    }

    return 0;
}
