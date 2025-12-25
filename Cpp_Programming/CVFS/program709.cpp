//////////////////////////////////////////////////////////////////////////////////////
//
//              Header File Inclusion
//
/////////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<string.h>

#include<iostream>
using namespace std;


//////////////////////////////////////////////////////////////////////////////////////
//
//              User Defined Macros
//
/////////////////////////////////////////////////////////////////////////////////////
# define MAXFILESIZE 100

# define MAXINODE 5

# define READ 1
# define WRITE 2
# define EXECUTE 4

# define REGULARFILE 1
# define SPECIALFILE 2

# define START 0
# define CURRENT 1
# define END 2



//////////////////////////////////////////////////////////////////////////////////////
//
//    Structure Name : Boot Block
//    Description    : Holds information to boot the opearting system
//
/////////////////////////////////////////////////////////////////////////////////////
struct BootBlock
{
    char Information[100];
};


//////////////////////////////////////////////////////////////////////////////////////
//
//    Structure Name : Super Block
//    Description    : Holds information about the file system
//
/////////////////////////////////////////////////////////////////////////////////////
struct SuperBlock
{
    int TotalInodes;
    int FreeInodes;
};


//////////////////////////////////////////////////////////////////////////////////////
//
//    Structure Name : Inode
//    Description    : Holds information about the file
//
/////////////////////////////////////////////////////////////////////////////////////
typedef struct Inode
{
    char FileName[50];
    int InodeNumber;
    int FileSize;
    int ActualFileSize;
    int FileType;
    int ReferenceCount;
    int LinkCount;
    int Permission;
    char *Buffer;
    struct Inode *next;
}INODE , *PINODE , *PPINODE;


//////////////////////////////////////////////////////////////////////////////////////
//
//    Structure Name : File Table
//    Description    : Holds information about the Opened File
//
/////////////////////////////////////////////////////////////////////////////////////
typedef struct FileTable
{
    int ReadOffset;
    int WriteOffset;
    int count;
    int Mode;
    PINODE ptrinode;
}FILETABLE , *PFILETABLE;



//////////////////////////////////////////////////////////////////////////////////////
//
//    Structure Name : UAREA
//    Description    : Holds information about the Process
//
/////////////////////////////////////////////////////////////////////////////////////
struct UAREA
{
    char ProcessName[50];
    PFILETABLE UFDT[MAXINODE];

};



//////////////////////////////////////////////////////////////////////////////////////
//
//  Global variavles used in the project
//
/////////////////////////////////////////////////////////////////////////////////////
BootBlock bootobj;
SuperBlock superobj;
PINODE head = NULL;
UAREA uareaobj;



//////////////////////////////////////////////////////////////////////////////////////
//
//     Function Name :  InitialiseUAREA 
//     Description   :  It is used to initialise the contents of UAREA
//     Author        :  Disha Uday Jadhav
//     Date          :  10/08/2025
//
/////////////////////////////////////////////////////////////////////////////////////
void InitialiseUREA()
{
    strcpy(uareaobj.ProcessName, "Myexe");

    int i = 0;

    while( i < MAXINODE)
    {
        uareaobj.UFDT[i] = NULL;
        i++;

    }
    cout<<"Marvellous CVFS : UAREA initialised Successfully\n";
}



//////////////////////////////////////////////////////////////////////////////////////
//
//     Function Name :  InitialiseSuperBlock 
//     Description   :  It is used to initialise the contents of Super Block
//     Author        :  Disha Uday Jadhav
//     Date          :  10/08/2025
//
/////////////////////////////////////////////////////////////////////////////////////
void InitialiseSuperBlock()
{
    superobj.TotalInodes = MAXINODE;
    superobj.FreeInodes  = MAXINODE;

    cout<<"Marvellous CVFS : SuperBlock initialised Successfully\n";
}



//////////////////////////////////////////////////////////////////////////////////////
//
//     Function Name :  CreateDILB 
//     Description   :  It is used to create LinkedList of Inodes
//     Author        :  Disha Uday Jadhav
//     Date          :  10/08/2025
//
/////////////////////////////////////////////////////////////////////////////////////
void CreateDILB()
{
    int i = 1;
    PINODE newn = NULL;
    PINODE temp = head;

    while(i <= MAXINODE)
    {
        newn = new INODE;

        newn -> InodeNumber = i;
        newn -> FileSize = 0;
        newn -> ActualFileSize = 0;
        newn -> LinkCount = 0;
        newn -> Permission = 0;
        newn -> Buffer = NULL;
        newn -> next = NULL;

        if(temp == NULL)
        {
            head = newn;
            temp = head;
        }
        else
        {
            temp -> next = newn;
            temp = temp -> next;
        }
        i++;
    }
    cout<<"Marvellous CVFS : DILB created Successfully\n";
}



//////////////////////////////////////////////////////////////////////////////////////
//
//     Function Name :  StartAuxillaryDataInitialisation 
//     Description   :  It is used to initialise the Auxillary Data
//     Author        :  Disha Uday Jadhav
//     Date          :  10/08/2025
//
/////////////////////////////////////////////////////////////////////////////////////
void StartAuxillaryDataInitialisation()
{
    
    strcpy(bootobj.Information , "Booting Process of Opearting system done");

    cout<<bootobj.Information<<"\n";

    InitialiseSuperBlock();

    CreateDILB();

    InitialiseUREA();

    cout<<"Marvellous CVFS : Auxillary Data initialised successfully\n";
}



//////////////////////////////////////////////////////////////////////////////////////
//
//              Entry Point function of project(main)
//
/////////////////////////////////////////////////////////////////////////////////////
int main()
{
    char str[80] = {'\0'};
    int iCount = 0;
    char Command[4][80];


    StartAuxillaryDataInitialisation();

    cout<<"--------------------------------------------------------------------------\n";
    cout<<"---------------Marvellous CVFS Started Successfully-----------------------\n";
    cout<<"--------------------------------------------------------------------------\n";

    while(1)
    {
        cout<<"\nMarvellous CVFS >";
        fgets(str,sizeof(str),stdin);

        iCount = sscanf(str,"%s %s %s %s");

    }//End of while(Custom Shell)

    return 0;
    
} //End of main