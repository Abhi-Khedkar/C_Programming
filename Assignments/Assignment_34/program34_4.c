#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Fact
//  Description   : Recursively calculates the factorial of a given number
//  Input         : Integer
//  Output        : Integer
//  Author        : Abhishek Mahesh Khedkar
//  Date          : 14/12/2026
//
////////////////////////////////////////////////////////////////////////////////
int Fact(int iNo)
{
    int iFact = 1;      // Accumulates factorial product across recursive calls

    // Convert negative input to positive so factorial is computed cleanly
    if(iNo < 0)
    {
        iNo = -iNo;
    }

    // Base case: factorial of 0 or 1 is 1
    if(iNo <= 1)
    {
        return 1;
    }

    iFact = iNo * Fact(iNo - 1);    // Multiply current number by factorial of (iNo - 1)

    return iFact;
}

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : main
//  Description   : Accepts a number from user, calls Fact, and displays result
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

    iRet = Fact(iValue);
    printf("Factorial is : %d\n", iRet);

    return EXIT_SUCCESS;
}