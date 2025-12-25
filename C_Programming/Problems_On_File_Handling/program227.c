//////////////////////////////////////////////////////////
//
//  File name :     program227.c
//  Descreption :   Used to Create a file
//  Author :        Disha Uday Jadhav
//  Date :          28/04/2025
//
//////////////////////////////////////////////////////////



#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>


int main()
{

    int fd = 0;
    char Fname[20] = {'\0'};

    printf("Enter the name of file : \n");
    scanf("%s",&Fname);

    fd = creat(Fname,0777);

    if(fd == -1)
    {
        printf("Unable to create file\n");
        return -1;
    }

    printf("File is Sucessfully created with fd : %d\n",fd);

    return 0;
}