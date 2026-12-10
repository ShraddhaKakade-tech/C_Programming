#include<stdio.h>
#include<stdlib.h>

int StrLen(char *str)
{
    static int iCnt = 0;
    if(*str != '\0')
    {
        iCnt++;
        str++;
        StrLen(str);
    }

    return iCnt;
}

int main()
{
    int iRet = 0;
    char arr[20];

    printf("Enter a string\n");
    scanf("%s",arr);

    iRet = StrLen(arr);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}