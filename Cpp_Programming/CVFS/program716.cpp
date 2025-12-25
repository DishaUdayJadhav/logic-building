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
//     Function Name :  DisplayHelp 
//     Description   :  It is used to display the information about commands
//     Author        :  Disha Uday Jadhav
//     Date          :  11/08/2025
//
/////////////////////////////////////////////////////////////////////////////////////
void DisplayHelp()
{
    printf("--------------------------------------------------------------------------\n");
    printf("------------------Command Manual of Marvellous CVFS-----------------------\n");
    printf("--------------------------------------------------------------------------\n");
    
    printf("exit : It is used to terminate the Shell of Marvellous\n");
    printf("clear: It is used to clear the console of Marvellous CVFS\n");
    
    //Add More options here

    printf("--------------------------------------------------------------------------\n");
}




//////////////////////////////////////////////////////////////////////////////////////
//
//     Function Name :  ManPage 
//     Description   :  It is used to Display Manual Page of the Command
//     Input         :  It accepts the command name
//     Output        :  Displays the Manual details of the command
//     Author        :  Disha Uday Jadhav
//     Date          :  11/08/2025
//
/////////////////////////////////////////////////////////////////////////////////////
void ManPage(char *name)
{
    if(strcmp(name,"creat") == 0)
    {
        printf("Description : This command is used to create new regular file on out file system\n");
        printf("Usage : creat File_name Permissions\n");
        printf("File_name : The name of file that you want to create\n");
        printf("Permissions :\n1 : Read, \n2 : Write, \n3 : Read + Write");
    }
    else if(strcmp(name,"exit") == 0)
    {
        printf("Description : This command is used to terminate Marvellous CVFS\n");
        printf("Usage : exit\n");
         
    }
    //Add More options here
    else
    {
        printf("No manual entry for %s\n",name);
    }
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
    char Command[5][80];


    StartAuxillaryDataInitialisation();

    cout<<"--------------------------------------------------------------------------\n";
    cout<<"---------------Marvellous CVFS Started Successfully-----------------------\n";
    cout<<"--------------------------------------------------------------------------\n";

    while(1)
    {
        fflush(stdin);

        cout<<"\nMarvellous CVFS >";
        fgets(str,sizeof(str),stdin);

        iCount = sscanf(str,"%s %s %s %s",Command[0],Command[1],Command[2],Command[3]);

        
        if(iCount == 1)
        {
            //Marvellous CVFS > exit
            if(strcmp(Command[0],"exit") == 0)
            {
                printf("Thank you for using Marvellous CVFS\n");
                printf("Deallocating all resources...\n");

                break;
            }

            //Marvellous CVFS > help
            else if(strcmp(Command[0],"help") == 0)
            {
                DisplayHelp();
            }

            //Marvellous CVFS > clear
            else if(strcmp(Command[0],"clear") == 0)
            {
                system("cls");
            }


        }   //End of if iCount == 1

        else if(iCount == 2)
        {
            //Marvellous CVFS > man creat
            if(strcmp(Command[0],"man") == 0)
            {
                ManPage(Command[1]);
            }
        }   //End of if iCount == 2

        else if(iCount == 3)
        {

        }   //End of if iCount == 3

        else if(iCount == 4)
        {

        }   //End of if iCount == 4

        else
        {
            printf("Command not found...\n");
            printf("Plese refer Help option or use man command\n");
        }   //End of invalid Command part

    }   //End of while(Custom Shell)

    return 0;
    
}   //End of main