#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    static char ch = 'a';
    static int iCnt = 1;

    if(iCnt <= iNo)
    {
        printf("%c\t",ch);
        iCnt++;
        ch++;
        
        Display(iNo);
    }

}

int main()
{
    int iValue = 0;

    printf("Enter  a number\n");
    scanf("%d",&iValue);

    Display(iValue);


    return EXIT_SUCCESS;
}