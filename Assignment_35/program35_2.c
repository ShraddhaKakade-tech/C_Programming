#include<stdio.h>
#include<stdlib.h>

int Max(int iNo)
{
    static int iMax = 0;
    static int iDigit = 0;

    if(iNo != 0)
    {
        iDigit = iNo % 10;
        if(iDigit > iMax)
        {
            iMax = iDigit;
        }
        iNo = iNo / 10;
        Max(iNo);
    }

    return iMax;

}

int main()
{
    int iRet = 0;
    int iValue = 0;

    printf("Enter number\n");
    scanf("%d",&iValue);

    iRet = Max(iValue);

    printf("Max is %d",iRet);

    return EXIT_SUCCESS;
}