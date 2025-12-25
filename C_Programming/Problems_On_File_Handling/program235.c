//////////////////////////////////////////////////////////
//
//  File name :     program235.c
//  Descreption :   Used to Open a File and write bytes
//  Author :        Disha Uday Jadhav
//  Date :          28/04/2025
//
//////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>
#include<unistd.h>
#include<string.h>


int main()
{
    char Fname[20] = {'\0'};
    char Buffer[] = "India is my country";
    int fd = 0 , iRet = 0;

    printf("Enter the file name that you want to open:\n");
    scanf("%s",Fname);

    fd = open(Fname,O_CREAT| O_WRONLY | O_APPEND);             //Writing at the end of offset to avoid overwrite
    if(fd == -1)
    {
        printf("Unable to open file");
    }
    else
    {
        printf("File is succesfully opened with fd : %d\n ",fd);

        iRet = write(fd,Buffer,strlen(Buffer));

        printf("%d bytes gets written successfully\n",iRet);

        close(fd);
    }

    return 0;
}