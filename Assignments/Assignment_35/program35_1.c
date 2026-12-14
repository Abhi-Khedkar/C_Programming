#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : WhiteSpace
//  Description   : Recursively counts white spaces in a given string
//  Input         : Character pointer
//  Output        : Integer
//  Author        : Abhishek Mahesh Khedkar
//  Date          : 14/12/2026
//
////////////////////////////////////////////////////////////////////////////////
int WhiteSpace(char *str)
{
    int iCnt = 0;       // Counts white spaces in current and remaining characters

    // Filter out NULL string pointer before dereferencing
    if(str == NULL)
    {
        return 0;
    }

    // Base case: end of string reached
    if(*str == '\0')
    {
        return 0;
    }

    // Check current character for white space and recurse on next character
    if(*str == ' ')
    {
        iCnt = 1 + WhiteSpace(str + 1);
    }
    else
    {
        iCnt = WhiteSpace(str + 1);
    }

    return iCnt;
}

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : main
//  Description   : Accepts a string from user, calls WhiteSpace, and displays count
//  Input         : None
//  Output        : Integer status code
//  Author        : Abhishek Mahesh Khedkar
//  Date          : 14/12/2026
//
////////////////////////////////////////////////////////////////////////////////
int main()
{
    int iRet = 0;
    char arr[30] = {'\0'};

    printf("Enter string : \n");
    scanf("%[^'\n']s", arr);

    iRet = WhiteSpace(arr);
    printf("Spaces is : %d\n", iRet);

    return EXIT_SUCCESS;
}