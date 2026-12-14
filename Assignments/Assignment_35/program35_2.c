#include <stdio.h>
#include <stdlib.h>

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Max
//  Description   : Recursively finds and returns the largest digit in a number
//  Input         : Integer
//  Output        : Integer
//  Author        : Abhishek Mahesh Khedkar
//  Date          : 14/12/2026
//
////////////////////////////////////////////////////////////////////////////////
int Max(int iNo)
{
    int iDigit = 0;         // Holds the extracted rightmost digit
    int iMaxRest = 0;       // Largest digit returned from recursive call on remaining digits

    // Convert negative input to positive so digit extraction works uniformly
    if(iNo < 0)
    {
        iNo = -iNo;
    }

    // Base case: single digit (including 0) is the largest digit in itself
    if(iNo < 10)
    {
        return iNo;
    }

    iDigit = iNo % 10;              // Extract last digit
    iMaxRest = Max(iNo / 10);       // Recursively find largest digit in remaining number

    return (iDigit > iMaxRest) ? iDigit : iMaxRest;
}

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : main
//  Description   : Accepts a number from user, calls Max, and displays largest digit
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

    iRet = Max(iValue);
    printf("Maximum digit is : %d\n", iRet);

    return EXIT_SUCCESS;
}