#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Description   : Recursively displays uppercase letters from 'A' to 'F'
//  Input         : None
//  Output        : None
//  Author        : Abhishek Mahesh Khedkar
//  Date          : 14/12/2026
//
////////////////////////////////////////////////////////////////////////////////
void Display()
{
    static char chAlpha = 'A';    // Static character starts at 'A' across recursive calls

    if(chAlpha <= 'F')
    {
        printf("%c\t", chAlpha);
        chAlpha++;
        Display();                // Recursive call to print the next character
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