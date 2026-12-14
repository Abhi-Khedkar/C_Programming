#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : ReverseHelper
//  Description   : Recursively builds the reversed number using an accumulator
//  Input         : Integer, Integer
//  Output        : Integer
//  Author        : Abhishek Mahesh Khedkar
//  Date          : 14/12/2026
//
////////////////////////////////////////////////////////////////////////////////
int ReverseHelper(int iNo, int iRev)
{
    int iDigit = 0;         // Holds the extracted rightmost digit of iNo

    // Base case: once all digits are processed, return accumulated reversed number
    if(iNo == 0)
    {
        return iRev;
    }

    iDigit = iNo % 10;                      // Extract last digit
    iRev = (iRev * 10) + iDigit;            // Append digit to reversed accumulator

    return ReverseHelper(iNo / 10, iRev);   // Recurse on remaining digits
}

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Reverse
//  Description   : Recursively reverses digits of a given integer
//  Input         : Integer
//  Output        : Integer
//  Author        : Abhishek Mahesh Khedkar
//  Date          : 14/12/2026
//
////////////////////////////////////////////////////////////////////////////////
int Reverse(int iNo)
{
    // Convert negative input to positive so digit extraction works uniformly
    if(iNo < 0)
    {
        iNo = -iNo;
    }

    // Handle zero explicitly so Reverse(0) returns 0 cleanly
    if(iNo == 0)
    {
        return 0;
    }

    return ReverseHelper(iNo, 0);
}

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : main
//  Description   : Accepts a number from user, calls Reverse, and displays result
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

    iRet = Reverse(iValue);
    printf("Reverse number is : %d\n", iRet);

    return EXIT_SUCCESS;
}