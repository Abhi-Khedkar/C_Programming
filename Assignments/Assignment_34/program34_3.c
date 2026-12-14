#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Strlen
//  Description   : Recursively counts the number of characters in a string
//  Input         : Character pointer
//  Output        : Integer
//  Author        : Abhishek Mahesh Khedkar
//  Date          : 14/12/2026
//
////////////////////////////////////////////////////////////////////////////////
int Strlen(char *str)
{
    int iCnt = 0;       // Counts characters in the current and remaining string

    // Filter out NULL string pointer before dereferencing
    if(str == NULL)
    {
        return 0;
    }

    // Base case: null terminator marks end of string
    if(*str == '\0')
    {
        return 0;
    }

    iCnt = 1 + Strlen(str + 1); // Count current character plus remaining characters

    return iCnt;
}

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : main
//  Description   : Accepts a string from user, calls Strlen, and displays length
//  Input         : None
//  Output        : Integer status code
//  Author        : Abhishek Mahesh Khedkar
//  Date          : 14/12/2026
//
////////////////////////////////////////////////////////////////////////////////
int main()
{
    int iRet = 0;
    char arr[20] = {'\0'};

    printf("Enter string : \n");
    scanf("%s", arr);

    iRet = Strlen(arr);
    printf("Number of character is : %d\n", iRet);

    return EXIT_SUCCESS;
}