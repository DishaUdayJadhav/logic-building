/////////////////////////////////////////////////////////////////////
//
//  File name :     program245.c
//  Description :   Used to Open a File and read bytes abd its size
//  Author :        Disha Uday Jadhav
//  Date :          28/04/2025
//
////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>
#include<unistd.h>
#include<string.h>

#define BUFFER_SIZE 1024
int main()
{
    char Fname[20] = {'\0'};
    char Buffer[BUFFER_SIZE] = {'\0'};
    int fd = 0 , iRet = 0 , iSum = 0;

    printf("Enter the file name that you want to open:\n");
    scanf("%s",Fname);

    fd = open(Fname,O_RDONLY);         
    if(fd == -1)
    {
        printf("Unable to open file");
    }
    else
    {
        printf("File is succefully opended with fd : %d\n",fd);

        while ( ( iRet = read(fd,Buffer,BUFFER_SIZE)) != 0)
        {
            // printf("%s",Buffer);
            // write(1,Buffer,iRet);
            //memset(Buffer,'\0',BUFFER_SIZE);

            iSum = iSum + iRet ;
        }

        printf("File size is %d Bytes\n",iSum);

        close(fd);
    }

    return 0;
}