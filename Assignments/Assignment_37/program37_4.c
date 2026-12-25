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
//  Function Name : SecMaximum
//  Description   : Returns second largest element from linked list
//  Input         : PNODE
//  Output        : Integer
//  Author        : Abhishek Mahesh Khedkar
//  Date          : 25/12/2026
//
////////////////////////////////////////////////////////////////////////////////
int SecMaximum(PNODE Head)
{
    int iMax1 = 0;
    int iMax2 = 0;
    BOOL bFlag = FALSE;

    // Need at least two nodes to find second maximum
    if((Head == NULL) || (Head->Next == NULL))
    {
        return 0;
    }

    iMax1 = Head->Data;
    Head = Head->Next;

    while(Head != NULL)
    {
        if(Head->Data > iMax1)
        {
            iMax2 = iMax1;
            iMax1 = Head->Data;
            bFlag = TRUE;
        }
        else if((Head->Data < iMax1) && ((bFlag == FALSE) || (Head->Data > iMax2)))
        {
            iMax2 = Head->Data;
            bFlag = TRUE;
        }

        Head = Head->Next;
    }

    if(bFlag == FALSE)
    {
        return 0;
    }

    return iMax2;
}

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : main
//  Description   : Creates linked list and calls SecMaximum
//  Input         : None
//  Output        : Integer status code
//  Author        : Abhishek Mahesh Khedkar
//  Date          : 25/12/2026
//
////////////////////////////////////////////////////////////////////////////////
int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First, 240);
    InsertFirst(&First, 320);
    InsertFirst(&First, 230);
    InsertFirst(&First, 110);

    iRet = SecMaximum(First);
    printf("Second maximum element is : %d\n", iRet);

    return EXIT_SUCCESS;
}