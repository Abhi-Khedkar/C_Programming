#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Description   : Recursively displays numbers from 5 down to 1 each on a new line
//  Input         : None
//  Output        : None
//  Author        : Abhishek Mahesh Khedkar
//  Date          : 14/12/2026
//
////////////////////////////////////////////////////////////////////////////////
void Display()
{
    static int iCnt = 5;    // Static counter starts at 5 and decrements across calls

    if(iCnt >= 1)
    {
        printf("%d\t", iCnt);
        iCnt--;
        Display();          // Recursive call to print the next lower number
    }
}

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : main
//  Description   : Entry point that invokes the recursive Display function
//  Input         : None
//  Output        : Integer status code
//  Author        : Abhishek Mahesh Khedkar
//  Date          : 14/12/2026
//
////////////////////////////////////////////////////////////////////////////////
int main()
{
    Display();

    return EXIT_SUCCESS;
}