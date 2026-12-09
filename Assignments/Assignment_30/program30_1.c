#include <stdio.h>
#include <stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Check
//  Description   : Checks whether target number is present in an integer array.
//  Input         : Integer array, Integer length, Integer target
//  Output        : BOOL
//  Author        : Abhishek Mahesh Khedkar
//  Date          : 09/12/2026
//
////////////////////////////////////////////////////////////////////////////////

BOOL Check(int Arr[], int iLength, int iNo)
{
    int iCnt = 0;

    // Normalize negative length using updater
    if (iLength < 0)
    {
        iLength = -iLength;
    }

    // Filter invalid array pointer or zero length
    if ((Arr == NULL) || (iLength == 0))
    {
        return FALSE;
    }

    // Search array for target number iNo
    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        if (Arr[iCnt] == iNo)
        {
            return TRUE;
        }
    }

    return FALSE;
}

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : main
//  Description   : Accepts N numbers and target number, checks presence.
//  Input         : None
//  Output        : Integer
//  Author        : Abhishek Mahesh Khedkar
//  Date          : 09/12/2026
//
////////////////////////////////////////////////////////////////////////////////

int main()
{
    int iSize = 0, iCnt = 0, iValue = 0;
    int *p = NULL;
    BOOL bRet = FALSE;

    printf("Enter number of elements : ");
    scanf("%d", &iSize);

    printf("Enter the number : ");
    scanf("%d", &iValue);

    // Normalize negative size using updater
    if (iSize < 0)
    {
        iSize = -iSize;
    }

    // Handle zero element count safely
    if (iSize == 0)
    {
        printf("Number is not present\n");
        return EXIT_SUCCESS;
    }

    // Allocate memory dynamically for iSize integers
    p = (int *)malloc(iSize * sizeof(int));

    if (p == NULL)
    {
        printf("Unable to allocate memory\n");
        return -1;
    }

    printf("Enter %d elements :\n", iSize);

    for (iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d : ", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }

    // Call core logic function
    bRet = Check(p, iSize, iValue);

    if (bRet == TRUE)
    {
        printf("Number is present\n");
    }
    else
    {
        printf("Number is not present\n");
    }

    // Release allocated heap memory
    free(p);

    return EXIT_SUCCESS;
}