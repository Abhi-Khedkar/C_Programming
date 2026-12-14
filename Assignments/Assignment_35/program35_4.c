#include <stdio.h>
#include <stdlib.h>

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Min
//  Description   : Recursively finds and returns the smallest digit in a number
//  Input         : Integer
//  Output        : Integer
//  Author        : Abhishek Mahesh Khedkar
//  Date          : 14/12/2026
//
////////////////////////////////////////////////////////////////////////////////
int Min(int iNo)
{
    static int iMin = 9;    // Tracks smallest digit seen so far across recursive calls
    int iDigit = 0;         // Holds the extracted last digit of iNo

    // Convert negative input to positive so digit extraction works uniformly
    if(iNo < 0)
    {
        iNo = -iNo;
    }

    // Handle zero explicitly
    if(iNo == 0)
    {
        return 0;
    }

    // Base case: all digits checked, return smallest digit found
    if(iNo == 0)
    {
        return iMin;
    }

    iDigit = iNo % 10;      // Extract last digit

    if(iDigit < iMin)      // Update smallest digit if current digit is smaller
    {
        iMin = iDigit;
    }

    Min(iNo / 10);          // Recursive call with remaining digits

    return iMin;
}

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : main
//  Description   : Accepts a number from user, calls Min, and displays smallest digit
//  Input         : None
//  Output        : Integer status code
//  Author        : Abhishek Mahesh Khedkar
//  Date          : 14/12/2026
//
////////////////////////////////////////////////////////////////////////////////
int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : \n");
    scanf("%d", &iValue);

    iRet = Min(iValue);
    printf("Smallest digit is : %d\n", iRet);

    return EXIT_SUCCESS;
}