//Write a program which accepts file name and one character from user and count number of occurences of that characters from that file.
//Input : Demo.txt            'M'
//Output : Frequency of M is 7

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>

#define BUFFER_SIZE 1024

int CountChar(char Fname[], char Ch)
{
    int fd, iCnt, iCount = 0, iFile;
    char Buffer[BUFFER_SIZE];

    fd = open(Fname, O_RDONLY);
    if(fd == -1)
    {
        return -1; // file open error
    }

    while((iFile = read(fd, Buffer, BUFFER_SIZE)) > 0)
    {
        for(iCnt = 0; iCnt < iFile; iCnt++)
        {
            if(Buffer[iCnt] == Ch)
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
    char cValue;
    int iRet;

    printf("Enter the file name: ");
    scanf("%s", FileName);

    printf("Enter the character: ");
    scanf(" %c", &cValue); // space before %c to skip newline

    iRet = CountChar(FileName, cValue);

    if(iRet == -1)
    {
        printf("Unable to open file\n");
    }
    else
    {
        printf("Frequency of '%c' is: %d\n", cValue, iRet);
    }

    return 0;
}
