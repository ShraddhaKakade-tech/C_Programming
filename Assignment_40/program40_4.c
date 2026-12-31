#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>

int CountChar(char FName[], char ch)
{
    int fd = 0, iRet = 0, iCount = 0;
     char cArr[1024] = {'\0'};

    fd = open(FName, O_RDONLY);

    while((iRet = read(fd, cArr, sizeof(cArr))) > 0)
    {
        for(int i = 0; i < iRet; i++)
        {
            if (cArr[i] == ch)
            {
                iCount++;
            };
        }
    }

    close(fd);
    return iCount;


}

int main()
{
    char FileName[30];
    int iRet = 0;
    char cValue;

    printf("Enter file name\n");
    scanf("%s",FileName);

    printf("Enter character\n");
    scanf(" %c",&cValue);

    iRet = CountChar(FileName, cValue);

    printf("Fequency is %d",iRet);

    return EXIT_SUCCESS;
}