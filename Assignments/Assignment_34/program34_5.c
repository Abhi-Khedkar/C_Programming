#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Mult
//  Description   : Recursively computes the product of all digits in a number
//  Input         : Integer
//  Output        : Integer
//  Author        : Abhishek Mahesh Khedkar
//  Date          : 14/12/2026
//
////////////////////////////////////////////////////////////////////////////////
int Mult(int iNo)
{
    int iDigit = 0;         // Holds the extracted last digit of iNo
    int iMult = 1;          // Accumulates the product of digits across recursive calls

    // Convert negative input to positive so digit extraction works uniformly
    if(iNo < 0)
    {
        iNo = -iNo;
    }

    // Filter out zero input so product is 0 rather than multiplying by 1
    if(iNo == 0)
    {
        return 0;
    }

    // Base case: single remaining digit is its own product
    if(iNo < 10)
    {
        return iNo;
    }

    iDigit = iNo % 10;                  // Extract rightmost digit
    iMult = iDigit * Mult(iNo / 10);    // Multiply current digit by product of remaining digits

    return iMult;
}

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : main
//  Description   : Accepts a number from user, calls Mult, and displays the result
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

    iRet = Mult(iValue);
    printf("Multiplication is : %d\n", iRet);

    return EXIT_SUCCESS;
}