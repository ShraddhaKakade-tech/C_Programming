#include<stdio.h>
#include<stdlib.h>
void Display()
{
    static int iCount = 0;

    if(iCount < 5)
    {
        printf("*\t");
        iCount++;
        Display();
    }
}
int main()
{
    Display();

    return EXIT_SUCCESS;
}