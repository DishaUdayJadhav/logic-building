//Write application which accpet file name from user and create that file.
//Input : Demo.txt
//Output : File Created successfully.

#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>

int main()
{
    int fd = 0;
    char Fname[20] = {'\0'};

    printf("Enter the file name: ");
    scanf("%s", Fname);

    fd = creat(Fname, 0777); // full permissions
    if(fd == -1)
    {
        perror("Unable to create file");
        return 1;
    }
    else
    {
        printf("File created successfully\n");
        close(fd);
    }

    return 0;
}
