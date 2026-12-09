#include <stdio.h>
#include <stdlib.h>

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Minimum
//  Description   : Returns the smallest element in an integer array.
//  Input         : Integer array, Integer length
//  Output        : Integer
//  Author        : Abhishek Mahesh Khedkar
//  Date          : 09/12/2026
//
////////////////////////////////////////////////////////////////////////////////

int Minimum(int Arr[], int iLength)
{
    int iCnt = 0, iMin = 0;

    // Normalize negative length using updater
    if (iLength < 0)
    {
        iLength = -iLength;
    }

    // Filter invalid array pointer or zero length
    if ((Arr == NULL) || (iLength == 0))
    {
        return 0;
    }

    // Initialize minimum with the first element
    iMin = Arr[0];

    // Traverse remaining elements to update minimum
    for (iCnt = 1; iCnt < iLength; iCnt++)
    {
        if (Arr[iCnt] < iMin)
        {
            iMin = Arr[iCnt];
        }
    }

    return iMin;
}

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : main
//  Description   : Accepts N numbers and displays the smallest number.
//  Input         : None
//  Output        : Integer
//  Author        : Abhishek Mahesh Khedkar
//  Date          : 09/12/2026
//
////////////////////////////////////////////////////////////////////////////////

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0;
    int *p = NULL;

    printf("Enter number of elements : ");
    scanf("%d", &iSize);

    // Normalize negative size using updater
    if (iSize < 0)
    {
        iSize = -iSize;
    }

    // Handle zero element count safely
    if (iSize == 0)
    {
        printf("Smallest Number is 0\n");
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
    iRet = Minimum(p, iSize);
    printf("Smallest Number is %d\n", iRet);

    // Release allocated heap memory
    free(p);

    return EXIT_SUCCESS;
}