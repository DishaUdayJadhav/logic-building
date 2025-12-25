//////////////////////////////////////////////////////////
//
//  File name :     program238.c
//  Descreption :   Used to Open a File and read bytes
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
    char Buffer[50] = {'\0'};
    int fd = 0 , iRet = 0;

    printf("Enter the file name that you want to open:\n");
    scanf("%s",Fname);

    fd = open(Fname,O_RDONLY);         
    if(fd == -1)
    {
        printf("Unable to open file");
    }
    else
    {
        printf("File is succesfully opened with fd : %d\n ",fd);

        iRet = read(fd,Buffer,11);
        printf("%d bytes gets read successfully\n",iRet);
        printf("Data from file is : %s\n",Buffer);

        close(fd);

        fd = open(Fname,O_RDONLY);          //ithe baddalla aahe

        iRet = read(fd,Buffer,20);
        printf("%d bytes gets read successfully\n",iRet);
        printf("Data from file is : %s\n",Buffer);

        close(fd);
    }

    return 0;
}