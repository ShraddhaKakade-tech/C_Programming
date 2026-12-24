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

int SearchFirstOcc(PNODE head, int no)
{
    int i = 1;
    while(head != NULL)
    {
        i++;
        if(head->data == no)
        {
            return i;
        }
        head = head->next;
    
    }

    return -1;
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head,101);
    InsertFirst(&head,51);
    InsertFirst(&head,21);
    InsertFirst(&head,11);

     if(iRet == -1)
    {
        printf("Element not found\n");
    }
    else
    {
        printf("First occurrence is at position : %d\n", iRet); // Output: 2
    }

    printf("%d\n",iRet);
    return EXIT_SUCCESS;
}