#include<stdio.h>
#include<stdlib.h>

int Factorial(int iNo)
{
    static int iFact = 1;
    if(iNo != 0)
    {
        iFact = iFact * iNo;
        iNo = iNo -1;
        Factorial(iNo);
    }

    return iFact;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter a number\n");
    scanf("%d",&iValue);

    iRet = Factorial(iValue);

    printf("Factorial is %d",iRet);

    return EXIT_SUCCESS;
}