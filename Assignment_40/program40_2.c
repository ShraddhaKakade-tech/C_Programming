#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>

int CountSmall(char FName[])
{
    int fd = 0, iRet = 0;
    int iCount = 0;
    char cArr[1024] = {'\0'};

    fd = open(FName, O_RDONLY);
    if (fd == -1)
    {
        return -1; 
    }

    while ((iRet = read(fd, cArr, sizeof(cArr))) > 0)
    {
        for (int i = 0; i < iRet; i++)
        {
            if (cArr[i] >= 'a' && cArr[i] <= 'z')
            {
                iCount++;
            }
        }
    }

    close(fd);
    return iCount;
}

int main()
{
    char FileName[50] = {'\0'};
    int iRet = 0;

    printf("Enter file name: ");
    scanf("%s", FileName);

    iRet = CountSmall(FileName);

    if (iRet == -1)
    {
        printf("Unable to open file\n");
    }
    else
    {
        printf("Number of small letters: %d\n", iRet);
    }

    return 0;
}
