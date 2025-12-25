#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
//#include<io.h>

int main()
{

    int fd = 0;

    fd = creat("Demo.txt",0777);

    return 0;
}