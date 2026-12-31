#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>

void DisplayN(char FName[], int iSize)
{
    int fd = 0, iRet = 0;
    char *cArr = NULL;

    fd = open(FName, O_RDONLY);
    if (fd == -1)
    {
        printf("Unable to open file\n");
        return;
    }

    cArr = (char *)malloc(sizeof(char) * (iSize + 1));
    if (cArr == NULL)
    {
        printf("Unable to allocate memory\n");
        close(fd);
        return;
    }

    iRet = read(fd, cArr, iSize);

    if (iRet > 0)
    {
        write(1, cArr, iRet); 
        printf("\n");
    }

    free(cArr);
    close(fd);
}

int main()
{
    char FileName[30] = {'\0'};
    int iValue = 0;

    printf("Enter file name: ");
    scanf("%s", FileName);

    printf("Enter the number of characters: ");
    scanf("%d", &iValue);

    DisplayN(FileName, iValue);

    return 0;
}
