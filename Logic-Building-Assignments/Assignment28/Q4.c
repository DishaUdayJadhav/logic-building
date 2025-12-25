//Write application which accpet file name from user and display size of file.
//Input : Demo.txt
//Output : File size is 56 bytes.

#include <stdio.h>
#include <stdlib.h>
#include <sys/stat.h>

int main()
{
    char Fname[256];
    struct stat fileStat;

    printf("Enter the file name: ");
    scanf("%s", Fname);

    if(stat(Fname, &fileStat) == -1)
    {
        perror("Unable to get file stats");
        return 1;
    }

    printf("File size is %ld bytes\n", fileStat.st_size);
    return 0;
}
