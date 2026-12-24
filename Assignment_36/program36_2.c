#include<stdio.h>
#include<stdlib.h>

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

int SearchLastOcc(PNODE head, int no)
{
    int i = 1;
    int iLastPos = -1;

    while(head != NULL)
    {
        if(head->data == no)
        {
            iLastPos = i;
        }
        i++;
        head = head->next;
    }

    return iLastPos;
}
int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head,101);
    InsertFirst(&head,51);
    InsertFirst(&head,21);
    InsertFirst(&head,11);
    InsertFirst(&head,21);

    iRet = SearchLastOcc(head, 21);

    if(iRet == -1)
    {
        printf("Element not found\n");
    }
    else
    {
        printf("Last occurrence is at position : %d\n", iRet);
    }

    return EXIT_SUCCESS;
}