#include<Stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

void InsertFirst(PPNODE head, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));
    newn->data  = no;           // alocate the memory
    newn->next = NULL;          //initiakise the member

    if( *head == NULL)          //case 1 (LL is an empty)
    {
        *head = newn;
    }
    else                        //case 2(LL contains atleast 1 node)
    {
        newn->next = *head;
        *head = newn;
    }
}

int main()
{
    PNODE first = NULL;

    InsertFirst(&first,51);
    InsertFirst(&first,21);
    InsertFirst(&first,11);

    return 0;
}