//Write a program which accepts file name and read that number of characters from starting position.
//Input : Demo.txt            12
//Output : Display first  12 chartacters from Demo.txt

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>

#define BUFFER_SIZE 1024

void DisplayN(char Fname[], int iSize)
{
    int fd, iRet;
    char Buffer[BUFFER_SIZE] = {'\0'}; // empty buffer

    fd = open(Fname, O_RDONLY);
    if(fd == -1)
    {
        printf("Unable to open file\n");
        return;
    }

    iRet = read(fd, Buffer, iSize); // read exactly iSize characters
    if(iRet > 0)
    {
        Buffer[iRet] = '\0'; // null-terminate
        printf("First %d characters: %s\n", iSize, Buffer);
    }
    else
    {
        printf("Unable to read data from file\n");
    }

    close(fd);
}

int main()
{
    char FileName[30];
    int iValue;

    printf("Enter the file name: ");
    scanf("%s", FileName);

    printf("Enter the number of characters: ");
    scanf("%d", &iValue);

    DisplayN(FileName, iValue);

    return 0;
}
