#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Small
//  Description   : Recursively counts lowercase characters in a given string
//  Input         : Character pointer
//  Output        : Integer
//  Author        : Abhishek Mahesh Khedkar
//  Date          : 14/12/2026
//
////////////////////////////////////////////////////////////////////////////////
int Small(char *str)
{
    int iCnt = 0;       // Counts lowercase letters in current and remaining characters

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

    // Count character if it lies in lowercase range 'a' to 'z', then recurse
    if((*str >= 'a') && (*str <= 'z'))
    {
        iCnt = 1 + Small(str + 1);
    }
    else
    {
        iCnt = Small(str + 1);
    }

    return iCnt;
}

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : main
//  Description   : Accepts a string from user, calls Small, and displays count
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

    iRet = Small(arr);
    printf("Lowercase characters is : %d\n", iRet);

    return EXIT_SUCCESS;
}