#include <stdio.h>
#include <stdlib.h>

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Frequency
//  Description   : Returns occurrence count of target number in an array.
//  Input         : Integer array, Integer length, Integer target
//  Output        : Integer
//  Author        : Abhishek Mahesh Khedkar
//  Date          : 09/12/2026
//
////////////////////////////////////////////////////////////////////////////////

int Frequency(int Arr[], int iLength, int iNo)
{
    int iCnt = 0, iFreqCnt = 0;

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

    // Traverse elements and count occurrences matching iNo
    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        if (Arr[iCnt] == iNo)
        {
            iFreqCnt++;
        }
    }

    return iFreqCnt;
}

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : main
//  Description   : Accepts N numbers and target number, displays frequency.
//  Input         : None
//  Output        : Integer
//  Author        : Abhishek Mahesh Khedkar
//  Date          : 09/12/2026
//
////////////////////////////////////////////////////////////////////////////////

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0, iValue = 0;
    int *p = NULL;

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
        printf("0\n");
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
    iRet = Frequency(p, iSize, iValue);
    printf("%d\n", iRet);

    // Release allocated heap memory
    free(p);

    return EXIT_SUCCESS;
}