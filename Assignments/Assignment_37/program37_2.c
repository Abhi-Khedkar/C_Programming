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
//  Function Name : DisplayPrime
//  Description   : Displays prime numbers from linked list
//  Input         : PNODE
//  Output        : Integer
//  Author        : Abhishek Mahesh Khedkar
//  Date          : 25/12/2026
//
////////////////////////////////////////////////////////////////////////////////
void DisplayPrime(PNODE Head)
{
    int iNo = 0;
    int iCnt = 0;
    BOOL bFlag = TRUE;

    while(Head != NULL)
    {
        iNo = Head->Data;
        bFlag = TRUE;

        // Prime numbers are strictly greater than 1
        if(iNo >= 2)
        {
            for(iCnt = 2; iCnt <= (iNo / 2); iCnt++)
            {
                if((iNo % iCnt) == 0)
                {
                    bFlag = FALSE;
                    break;
                }
            }

            if(bFlag == TRUE)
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
//  Description   : Creates linked list and calls DisplayPrime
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
    InsertFirst(&First, 22);
    InsertFirst(&First, 41);
    InsertFirst(&First, 17);
    InsertFirst(&First, 20);
    InsertFirst(&First, 11);

    DisplayPrime(First);

    return EXIT_SUCCESS;
}