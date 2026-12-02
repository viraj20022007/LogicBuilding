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


void InsertLast(PPNODE head, int no)
{
    PNODE newn = NULL;
    PNODE temp = NULL;

    newn = (PNODE)malloc(sizeof(NODE));
    newn->data  = no;           // alocate the memory
    newn->next = NULL;          //initiakise the member

    if( *head == NULL)          //case 1 (LL is an empty)
    {
        *head = newn;
    }
    else                        //case 2(LL contains atleast 1 node)
    {
        temp = *head;

        while(temp->next != NULL)
        {
            temp = temp->next;
        }

        temp-> = newn;
    }
}


void Display(PNODE head)
{
    while(head != NULL)
    {
        printf("| %d |->",head->data);
        head = head->next;
    }
    printf("")

}


void Count(PNODE head)
{
    int iCount = 0;

    while(head != NULL)
    {
        iCount++;
        head = head->next;
    }
    
    return iCount;
}

int main()
{
    PNODE first = NULL;
    int iRet = 0;

    InsertFirst(&first,51);
    InsertFirst(&first,21);
    InsertFirst(&first,11);

    InsertLast(&first,101);
    InsertLast(&first,111);

    Display(first);

    iRet = Count(first);
    printf("Number of elements are : %d\n",iRet)

    return 0;
}