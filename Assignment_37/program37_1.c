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

void DisplayPerfect(PNODE head)
{
    int sum = 0, i = 0;
    while(head != NULL)
    {
        sum = 0;
        for(i = 1; i <= (head->data) / 2; i++)
        {
            if((head->data % i) == 0)
            {
                sum += i;
            }
        }

        if(sum == head->data)
        {
            printf("| %d |->",head->data);
        }
        head = head->next;
    }
}

int main()
{
    PNODE head = NULL;

    InsertFirst(&head, 101);
    InsertFirst(&head, 28);
    InsertFirst(&head, 51);
    InsertFirst(&head, 6);
    InsertFirst(&head, 11);

    
    DisplayPerfect(head);


    return EXIT_SUCCESS;
}