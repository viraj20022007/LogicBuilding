#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
}NODE, *PNODE, **PPNODE;

void push(PPNODE  head, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));
    newn->data = no;
    newn->next = NULL;

    if(*head == NULL)
    {
        *head = newn;
    }
    else
    {
        newn->next = *head;
        *head = newn;
    } 
}

int pop(PPNODE head)        //deleteFirst

{
    int no = -1;
    PNODE temp =  NULL;

    if(*head == NULL)           //empty
    {
        printf("Stack is empty\n");
        return -1;
    }
    else if((*head)->next == NULL)      //single node
    {
        int no = (*head)->data;
        free(*head);
        *head = NULL;
        return no;
    }
    else                //more than one node
    {
        no = (*head)->data;
        temp = *head;
        *head = (*head)->next;

        free(temp);
    }
    return no;
}

void Display(PNODE head)
{
    printf("Elements of stack are\n");

    while(head != NULL)
    {
        printf("| %d |\n", head->data);
        head = head->next;
    }
}

int Count(PNODE head)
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

    InsertFirst(&first, 51);
    InsertFirst(&first, 21);
    InsertFirst(&first, 11);

    iRet = pop(&first);
    printf("Poped element is : %d\n", iRet);

    iRet = pop(&first);
    printf("Poped element is : %d\n", iRet);

    iRet = Count(first);
    printf("Number of elements in stack are : %d\n", iRet);
    
    return 0;
}    