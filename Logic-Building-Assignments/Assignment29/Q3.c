//Write a program which accepts file name from user and count number of white spaces from the file.
//Input : Demo.txt
//Output : Number of white spaces are 13

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>

#define BUFFER_SIZE 1024

int CountWhite(char Fname[])
{
    int fd = 0, iCnt = 0, iCount = 0, iFile = 0;
    char Buffer[BUFFER_SIZE];

    fd = open(Fname, O_RDONLY);
    if(fd == -1)
    {
        return -1; // File open error
    }

    while((iFile = read(fd, Buffer, BUFFER_SIZE)) > 0)
    {
        for(iCnt = 0; iCnt < iFile; iCnt++)
        {
            if(Buffer[iCnt] == ' ')
            {
                iCount++;
            }
        }
    }

    close(fd);
    return iCount;
}

int main()
{
    char FileName[30];
    int iRet = 0;

    printf("Enter the file name: ");
    scanf("%s", FileName);

    iRet = CountWhite(FileName);

    if(iRet == -1)
    {
        printf("Unable to open file\n");
    }
    else
    {
        printf("Number of White Spaces are: %d\n", iRet);
    }

    return 0;
}
