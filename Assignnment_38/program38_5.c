#define TRUE 1
#define FALSE 0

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

void DisplayLargestDigit(PNODE first)
{
    int iNo = 0, iDigit = 0, iMax = 0;

    while (first != NULL)
    {
        iNo = first->data;
        iMax = 0; 

        while (iNo != 0)
        {
            iDigit = iNo % 10;
            if (iDigit > iMax)
            {
                iMax = iDigit;
            }
            if (iMax == 9) 
            {
                break;
            }
            iNo = iNo / 10;
        }

        printf("%d -> ", iMax);
        first = first->next; 
    }
    printf("NULL\n");
}


void Display(PNODE first)
{
    while (first != NULL)
    {
        printf("| %d | -> ", first->data);
        first = first->next;
    }
    printf("NULL\n");
}

int main()
{
    PNODE head = NULL;

    InsertFirst(&head, 101);
    InsertFirst(&head, 51);
    InsertFirst(&head, 21);
    InsertFirst(&head, 11);

     printf("Original Linked List:\n");
    Display(head);

    DisplayLargestDigit(head);

    return EXIT_SUCCESS;
}