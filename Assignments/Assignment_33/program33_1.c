#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Description   : Recursively displays asterisks on separate lines iNo times
//  Input         : Integer
//  Output        : None
//  Author        : Abhishek Mahesh Khedkar
//  Date          : 14/12/2026
//
////////////////////////////////////////////////////////////////////////////////
void Display(int iNo)
{
    static int iCnt = 0;    // Static counter tracks how many asterisks are printed

    // Convert negative input to positive so pattern count stays well-defined
    if(iNo < 0)
    {
        iNo = -iNo;
    }

    // Filter out zero input before printing or recursing
    if(iNo == 0)
    {
        return;
    }

    if(iCnt < iNo)
    {
        printf("*\t");
        iCnt++;
        Display(iNo);       // Recursive call until iCnt reaches iNo
    }
}

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : main
//  Description   : Accepts a number from user and invokes Display
//  Input         : None
//  Output        : Integer status code
//  Author        : Abhishek Mahesh Khedkar
//  Date          : 14/12/2026
//
////////////////////////////////////////////////////////////////////////////////
int main()
{
    int iValue = 0;

    printf("Enter number : \n");
    scanf("%d", &iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}