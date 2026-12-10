#include<stdio.h>
#include<stdlib.h>

int Multiplication(int iNo)
{
    static int iDigit = 0;
    static int  iMult = 1;

    if(iNo != 0)
    {
        iDigit = iNo % 10;
        iMult = iMult * iDigit;
        iNo = iNo/10;
        Multiplication(iNo);
    }

    return iMult;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter a number\n");
    scanf("%d",&iValue);

    iRet =Multiplication(iValue);

    printf("Multiplication is %d",iRet);

    return EXIT_SUCCESS;
}