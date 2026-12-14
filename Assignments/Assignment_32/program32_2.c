#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Description   : Recursively displays numbers from 1 to 5 each on a new line
//  Input         : None
//  Output        : None
//  Author        : Abhishek Mahesh Khedkar
//  Date          : 14/12/2026
//
////////////////////////////////////////////////////////////////////////////////
void Display()
{
    static int iCnt = 1;    // Static counter tracks current number across recursive calls

    if(iCnt <= 5)
    {
        printf("%d\t", iCnt);
        iCnt++;
        Display();          // Recursive call to print the next number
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