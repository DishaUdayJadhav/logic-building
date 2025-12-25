//////////////////////////////////////////////////////////
//
//  File name :     program230.c
//  Description :   Used to Open a file
//  Author :        Disha Uday Jadhav
//  Date :          28/04/2025
//
//////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>
#include<unistd.h>


int main()
{
    char Fname[20] = {'\0'};
    int fd = 0;

    printf("Enter the file name that you want to open:\n");
    scanf("%s",Fname);

    fd = open(Fname,O_RDWR);
    if(fd == -1)
    {
        printf("Unable to open file");
    }
    else
    {
        printf("File is succesfully opened with fd : %d\n ",fd);
        close(fd);
    }
    return 0;
}