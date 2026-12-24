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

void DisplayPrime(PNODE head)
{
    int i = 0;
    BOOL bFlag = TRUE;
    while(head != NULL)
    {
        if(head->data <= 1)         // Numbers <= 1 are not prime
        {
            bFlag = FALSE;
        }
        else
        {
            bFlag = TRUE;           // Assume current number is prime

            for(i = 2; i <= (head->data) / 2; i++)
            {
                if((head->data % i) == 0)
                {
                    bFlag = FALSE;  // Divisor found, not prime
                    break;          // Exit loop early
                }
            }
    }
}
}

int main()
{
    PNODE head = NULL;

    InsertFirst(&head, 101);
    InsertFirst(&head, 51);
    InsertFirst(&head, 17);
    InsertFirst(&head, 20);
    InsertFirst(&head, 11);

    DisplayPrime(head); 


    return EXIT_SUCCESS;
}