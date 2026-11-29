#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0
typedef int BOOL;

int FirstOcc(int Arr[], int iLength, int iNo)
{
    int iCnt = 0;
    int iFirstOcc = -1;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            iFirstOcc = iCnt + 1;
            break;
        }
    }

    return iFirstOcc;
}

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0, iValue = 0;
    int *p = NULL;

    printf("Enter number of elements\n");
    scanf("%d",&iSize);

    p = (int*)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate the memory");
        return EXIT_FAILURE;
    }

    printf("Enter the number\n");
    scanf("%d",&iValue);

    printf("Enter the elements\n");
    
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&p[iCnt]);
    }

    iRet = FirstOcc(p, iSize, iValue);

    printf("First occurence of number is %d",iRet);

    free (p);

    return EXIT_SUCCESS;
}