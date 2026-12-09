#include <stdio.h>
#include <stdlib.h>

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Digits
//  Description   : Displays array elements that contain exactly three digits.
//  Input         : Integer array, Integer length
//  Output        : None
//  Author        : Abhishek Mahesh Khedkar
//  Date          : 09/12/2026
//
////////////////////////////////////////////////////////////////////////////////

void Digits(int Arr[], int iLength)
{
    int iCnt = 0, iTemp = 0, iDigitCnt = 0;

    // Normalize negative length using updater
    if (iLength < 0)
    {
        iLength = -iLength;
    }

    // Filter invalid array pointer or zero length
    if ((Arr == NULL) || (iLength == 0))
    {
        return;
    }

    // Check digit count of each element and display three-digit numbers
    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        iTemp = Arr[iCnt];

        // Normalize negative element value using updater
        if (iTemp < 0)
        {
            iTemp = -iTemp;
        }

        iDigitCnt = 0;

        // Count digits in the current element
        while (iTemp != 0)
        {
            iDigitCnt++;
            iTemp = iTemp / 10;
        }

        if (iDigitCnt == 3)
        {
            printf("%d\t", Arr[iCnt]);
        }
    }

    printf("\n");
}

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : main
//  Description   : Accepts N numbers and displays three-digit elements.
//  Input         : None
//  Output        : Integer
//  Author        : Abhishek Mahesh Khedkar
//  Date          : 09/12/2026
//
////////////////////////////////////////////////////////////////////////////////

int main()
{
    int iSize = 0, iCnt = 0;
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
        printf("\n");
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
    Digits(p, iSize);

    // Release allocated heap memory
    free(p);

    return EXIT_SUCCESS;
}