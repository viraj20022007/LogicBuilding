#include<String.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

void insertFirst(PPNODE head,PPNODE tail,int no)
{
    PNODE newn = NULL;

    newn = (PNODE)mallaoc(sizeof(NODE)); 
    newn->data = no;
    newn->next = NULL;

    if((*head == NULL) && (*tail == NULL))         // LL is empty
    {
        *head = newn;
        *tail = newn;
    }
    else
    {
        newn->next = *head;
        *head = newn;
    }
    (*tail)->next = *head;      
}

void insertLast(PPNODE head,PPNODE tail,int no)
{
    PNODE newn = NULL;

    newn = (PNODE)mallaoc(sizeof(NODE)); 
    newn->data = no;
    newn->next = NULL;

    if((*head == NULL) && (*tail == NULL))         // LL is empty
    {
        *head = newn;
        *tail = newn;
    }
    else
    {
        (*tail)->next = newn;
        *tail = newn; 
    }
    (*tail)->next = *head;   
}

void insertAtPos(PPNODE head,PPNODE tail,int no,int ipos)
{}

void deleteFirst(PPNODE head,PPNODE tail)
{}

void deleteLast(PPNODE head,PPNODE tail)
{}

void deleteAtPos(PPNODE head,PPNODE tail,int ipos)
{}

void display(PNODE head,PNODE tail)
{
    printf("Elements of LinkedList are : \n");

    do
    {
        printf("| %d | -> ",head->data);
        head = head -> next;
    }while(head != tail->next);

}

int count(PNODE head,PNODE tail)
{
    return 0;
}   
    
int main()
{
    PNODE first = NULL;
    PNODE last = NULL;  
    int iRet = 0;   
    
    insertFirst(&first,&last,51);
    insertFirst(&first,&last,21);
    insertFirst(&first,&last,11);

    insertLast(&first,&last,101);
    insertLast(&first,&last,111);
    insertLast(&first,&last,121);

    display(first,last);

    return 0;
}