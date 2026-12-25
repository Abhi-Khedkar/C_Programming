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
//  Function Name : SearchLastOcc
//  Description   : Returns last occurrence position of an element in linked list
//  Input         : PNODE, Integer
//  Output        : Integer
//  Author        : Abhishek Mahesh Khedkar
//  Date          : 25/12/2026
//
////////////////////////////////////////////////////////////////////////////////
int SearchLastOcc(PNODE Head, int iNo)
{
    int iPos = 0, iLastPos = 0;

    iPos = 1; 
    iLastPos = -1;

    while(Head != NULL)
    {
        if(Head->Data == iNo)
        {
            iLastPos = iPos;    // Update position on every match found
        }
        Head = Head->Next;
        iPos++;
    }

    return iLastPos;
}

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : main
//  Description   : Creates linked list and invokes SearchLastOcc
//  Input         : None
//  Output        : Integer status code
//  Author        : Abhishek Mahesh Khedkar
//  Date          : 25/12/2026
//
////////////////////////////////////////////////////////////////////////////////
int main()
{
    PNODE First = NULL;
    int iValue = 0;
    int iRet = 0;

    InsertFirst(&First, 70);
    InsertFirst(&First, 30);
    InsertFirst(&First, 50);
    InsertFirst(&First, 40);
    InsertFirst(&First, 30);
    InsertFirst(&First, 20);
    InsertFirst(&First, 10);

    printf("Enter element to search : \n");
    scanf("%d", &iValue);

    iRet = SearchLastOcc(First, iValue);
    printf("Last occurrence at position : %d\n", iRet);

    return EXIT_SUCCESS;
}