#include <stdio.h>
#include <stdlib.h>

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
//  Description   : Inserts a new node at the beginning of singly linear linked list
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

    if (*Head == NULL)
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
//  Function Name : Addition
//  Description   : Returns addition of all elements in singly linear linked list
//  Input         : PNODE
//  Output        : Integer
//  Author        : Abhishek Mahesh Khedkar
//  Date          : 25/12/2026
//
////////////////////////////////////////////////////////////////////////////////
int Addition(PNODE Head)
{
    int iSum = 0;

    while (Head != NULL)
    {
        iSum = iSum + Head->Data;
        Head = Head->Next;
    }

    return iSum;
}

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : main
//  Description   : Creates linked list and invokes Addition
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

    InsertFirst(&First, 40);
    InsertFirst(&First, 30);
    InsertFirst(&First, 20);
    InsertFirst(&First, 10);

    iRet = Addition(First);
    printf("Addition of all elements : %d\n", iRet);

    return EXIT_SUCCESS;
}