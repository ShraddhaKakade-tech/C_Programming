#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>

int CountWhite(char FName[])
{
    int fd = 0, iRet = 0, iCount = 0;
     char cArr[1024] = {'\0'};

    fd = open(FName, O_RDONLY);

    while((iRet = read(fd, cArr, sizeof(cArr))) > 0)
    {
        for(int i = 0; i < iRet; i++)
        {
            if (cArr[i] == ' ')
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

    printf("Enter file name\n");
    scanf("%s",&FileName);

    iRet = CountWhite(FileName);

    printf("Number of wwhite spaces %d",iRet);

    return EXIT_SUCCESS;
}