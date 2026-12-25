#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

struct node
{
    int Data;
    struct node *Next;
};

typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : InsertFirst
//  Description   : Inserts node at beginning of linked list
//  Input         : PPNODE, Integer
//  Output        : None
//  Author        : Abhishek Mahesh Khedkar
//  Date          : 25/12/2026
//
////////////////////////////////////////////////////////////////////////////////
void InsertFirst(PPNODE Head, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));
    newn->Next = NULL;
    newn->Data = iNo;

    if(*Head == NULL)
    {
        *Head = newn;
    }
    else
    {
        newn->Next = *Head;
        *Head = newn;
    }
}

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : DisplayPerfect
//  Description   : Displays perfect numbers from linked list
//  Input         : PNODE
//  Output        : Integer
//  Author        : Abhishek Mahesh Khedkar
//  Date          : 25/12/2026
//
////////////////////////////////////////////////////////////////////////////////
void DisplayPerfect(PNODE Head)
{
    int iNo = 0;
    int iCnt = 0;
    int iSum = 0;

    while(Head != NULL)
    {
        iNo = Head->Data;
        iSum = 0;

        // Perfect numbers are strictly positive
        if(iNo > 0)
        {
            for(iCnt = 1; iCnt <= (iNo / 2); iCnt++)
            {
                if((iNo % iCnt) == 0)
                {
                    iSum = iSum + iCnt;
                }
            }

            if(iSum == iNo)
            {
                printf("%d\t", iNo);
            }
        }

        Head = Head->Next;
    }

    printf("\n");
}

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : main
//  Description   : Creates linked list and calls DisplayPerfect
//  Input         : None
//  Output        : Integer status code
//  Author        : Abhishek Mahesh Khedkar
//  Date          : 25/12/2026
//
////////////////////////////////////////////////////////////////////////////////
int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 89);
    InsertFirst(&First, 6);
    InsertFirst(&First, 41);
    InsertFirst(&First, 17);
    InsertFirst(&First, 28);
    InsertFirst(&First, 11);

    DisplayPerfect(First);

    return EXIT_SUCCESS;
} 