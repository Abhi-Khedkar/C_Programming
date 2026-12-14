#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Description   : Recursively displays lowercase letters starting from 'a' for iNo steps
//  Input         : Integer
//  Output        : None
//  Author        : Abhishek Mahesh Khedkar
//  Date          : 14/12/2026
//
////////////////////////////////////////////////////////////////////////////////
void Display(int iNo)
{
    static int iCnt = 0;        // Tracks how many characters have been displayed
    static char chAlpha = 'a';  // Current lowercase letter in sequence

    // Convert negative input to positive so character count stays valid
    if(iNo < 0)
    {
        iNo = -iNo;
    }

    // Filter out zero input before printing or recursing
    if(iNo == 0)
    {
        return;
    }

    // Cap count at 26 so sequence remains within English lowercase alphabet ('a' to 'z')
    if(iNo > 26)
    {
        iNo = 26;
    }

    if(iCnt < iNo)
    {
        printf("%c\t", chAlpha);
        chAlpha++;
        iCnt++;
        Display(iNo);           // Recursive call to display the next letter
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