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


int SecMaximum(PNODE head)
{
    // Need at least 2 nodes to have a second maximum
    if((head == NULL) || (head->next == NULL))
    {
        return -1;
    }

    int iMax1 = INT_MIN;
    int iMax2 = INT_MIN;

    while(head != NULL)
    {
        if(head->data > iMax1)
        {
            iMax2 = iMax1;       
            iMax1 = head->data;    
        }
        else if((head->data > iMax2) && (head->data < iMax1))
        {
            iMax2 = head->data;  
        }

        head = head->next;
    }

    return iMax2;
}


int main()
{
    PNODE head = NULL;
    int iRet = 0;

   InsertFirst(&head, 240);
    InsertFirst(&head, 320);
    InsertFirst(&head, 230);
    InsertFirst(&head, 110);

    iRet = SecMaximum(head);

    printf("Second maximum element is : %d\n", iRet);


    return EXIT_SUCCESS;
}