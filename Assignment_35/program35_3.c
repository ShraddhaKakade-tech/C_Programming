#include<stdio.h>
#include<stdlib.h>

int Small(char *str)
{
    static int iCnt = 0;

    if(*str != '\0')
    {
        if(*str >= 'a' && *str <= 'z')
        {
            iCnt++;
        }
        str++;
        Small(str);
    }

    return iCnt;
}

int main()
{
    int iRet = 0;
    char arr[20];

    printf("Enter string\n");
    scanf("%[^\n]s", arr);

    iRet = Small(arr);

    printf("%d\n", iRet);

    return EXIT_SUCCESS;
}
