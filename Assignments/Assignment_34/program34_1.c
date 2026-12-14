#include <stdio.h>
#include <stdlib.h>

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Description   : Recursively displays numbers from iNo down to 1 followed by '*'
//  Input         : Integer
//  Output        : None
//  Author        : Abhishek Mahesh Khedkar
//  Date          : 14/12/2026
//
////////////////////////////////////////////////////////////////////////////////
void Display(int iNo)
{
    // Convert negative input to positive so countdown range stays valid
    if(iNo < 0)
    {
        iNo = -iNo;
    }

    // Base and zero filter: stop once countdown reaches below 1
    if(iNo <= 0)
    {
        return;
    }

    printf("%d\t*\t", iNo);
    Display(iNo - 1);    // Recursive call with decremented value toward 1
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