#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Description   : Recursively displays five asterisks each on a new line
//  Input         : None
//  Output        : None
//  Author        : Abhishek Mahesh Khedkar
//  Date          : 14/12/2026
//
////////////////////////////////////////////////////////////////////////////////
void Display()
{
    static int iCnt = 0;    // Static counter tracks recursive calls across stack frames

    if(iCnt < 5)
    {
        printf("*\t");
        iCnt++;
        Display();          // Recursive call to print the next asterisk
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