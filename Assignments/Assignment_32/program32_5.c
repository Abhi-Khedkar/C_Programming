#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Description   : Recursively displays lowercase letters from 'a' to 'f'
//  Input         : None
//  Output        : None
//  Author        : Abhishek Mahesh Khedkar
//  Date          : 14/12/2026
//
////////////////////////////////////////////////////////////////////////////////
void Display()
{
    static char chAlpha = 'a';    // Static character starts at 'a' across recursive calls

    if(chAlpha <= 'f')
    {
        printf("%c\t", chAlpha);
        chAlpha++;
        Display();                // Recursive call to print the next lowercase letter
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