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
//  Function Name : DisplayLarge
//  Description   : Displays largest digit of each element in linked list
//  Input         : PNODE
//  Output        : None
//  Author        : Abhishek Mahesh Khedkar
//  Date          : 25/12/2026
//
////////////////////////////////////////////////////////////////////////////////
void DisplayLarge(PNODE Head)
{
    int iNo = 0;
    int iDigit = 0;
    int iMax = 0;

    while(Head != NULL)
    {
        iNo = Head->Data;
        iMax = 0;

        while(iNo != 0)
        {
            iDigit = iNo % 10;

            if(iDigit > iMax)
            {
                iMax = iDigit;
            }

            // Stop early as 9 is the largest possible digit
            if(iMax == 9)
            {
                break;
            }

            iNo = iNo / 10;
        }

        printf("%d\t", iMax);
        Head = Head->Next;
    }

    printf("\n");
}

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : main
//  Description   : Creates linked list and calls DisplayLarge
//  Input         : None
//  Output        : Integer status code
//  Author        : Abhishek Mahesh Khedkar
//  Date          : 25/12/2026
//
////////////////////////////////////////////////////////////////////////////////
int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 419);
    InsertFirst(&First, 532);
    InsertFirst(&First, 250);
    InsertFirst(&First, 11);

    DisplayLarge(First);

    return EXIT_SUCCESS;
}