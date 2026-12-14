#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Sum
//  Description   : Recursively computes the sum of all digits in a given number
//  Input         : Integer
//  Output        : Integer
//  Author        : Abhishek Mahesh Khedkar
//  Date          : 14/12/2026
//
////////////////////////////////////////////////////////////////////////////////
int Sum(int iNo)
{
    int iDigit = 0;         // Holds the extracted last digit of iNo
    int iSum = 0;           // Accumulates the sum of digits across recursive calls

    // Convert negative input to positive so digit extraction works uniformly
    if(iNo < 0)
    {
        iNo = -iNo;
    }

    // Base case: stop recursion once no digits remain
    if(iNo == 0)
    {
        return 0;
    }

    iDigit = iNo % 10;      // Extract rightmost digit
    iSum = iDigit + Sum(iNo / 10);  // Add current digit to recursive sum of remaining digits

    return iSum;
}

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : main
//  Description   : Accepts a number from user, calls Sum, and displays the result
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

    iRet = Sum(iValue);
    printf("Sumation is : %d\n", iRet);

    return EXIT_SUCCESS;
}