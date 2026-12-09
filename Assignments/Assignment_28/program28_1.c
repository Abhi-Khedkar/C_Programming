#include <stdio.h>
#include <stdlib.h>

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Difference
//  Description   : Returns difference between even and odd element sums.
//  Input         : Integer array, Integer length
//  Output        : Integer
//  Author        : Abhishek Mahesh Khedkar
//  Date          : 09/12/2026
//
////////////////////////////////////////////////////////////////////////////////

int Difference(int Arr[], int iLength)
{
    int iCnt = 0;
    int iEvenSum = 0;
    int iOddSum = 0;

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

    // Traverse all elements and accumulate even and odd sums separately
    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        if ((Arr[iCnt] % 2) == 0)
        {
            iEvenSum = iEvenSum + Arr[iCnt];
        }
        else
        {
            iOddSum = iOddSum + Arr[iCnt];
        }
    }

    // Return difference between even sum and odd sum
    return (iEvenSum - iOddSum);
}

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : main
//  Description   : Accepts N numbers and displays even-odd sum difference.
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
    if(iSize < 0)
    {
        iSize = -iSize;
    }

    // Handle zero element count safely
    if(iSize == 0)
    {
        printf("Result is : 0\n");
        return EXIT_SUCCESS;
    }

    // Allocate memory dynamically for iSize integers
    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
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
    iRet = Difference(p, iSize);
    printf("Result is : %d\n", iRet);

    // Release allocated heap memory
    free(p);

    return EXIT_SUCCESS;
}