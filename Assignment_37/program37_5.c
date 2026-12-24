#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;

void InsertFirst(PPNODE first, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = no;
    newn->next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        newn->next = *first;
        *first = newn;
    }
}

void SumDigits(PNODE head)
{
    int iNo = 0;
    int iDigit = 0;
    int iSum = 0;

    while(head != NULL)
    {
        iNo = head->data;     
        iSum = 0;               

        while(iNo != 0)
        {
            iDigit = iNo % 10;  
            iSum = iSum + iDigit;
            iNo = iNo / 10;    
        }

        printf("%d\n", iSum);
        head = head->next;
    }
}

int main()
{
    PNODE head = NULL;

    InsertFirst(&head, 640);
    InsertFirst(&head, 240);
    InsertFirst(&head, 20);
    InsertFirst(&head, 230);
    InsertFirst(&head, 110);

    SumDigits(head);  

    return EXIT_SUCCESS;
}
