#include<stdio.h>
#include<stdlib.h>
#define TRUE 1
#define FALSE 0

typedef int BOOL;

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

int AdditionEven(PNODE head)
{
    int iSum = 0;
    
    while(head != NULL)
    {
        if(head->data % 2 == 0)
        {
            iSum += head->data;
        }
        head = head->next;
    }

    return iSum;
}


int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head, 101);
    InsertFirst(&head, 51);
    InsertFirst(&head, 17);
    InsertFirst(&head, 20);
    InsertFirst(&head, 10);

    iRet = AdditionEven(head);
    printf("%d",iRet);


    return EXIT_SUCCESS;
}