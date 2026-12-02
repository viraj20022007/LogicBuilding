#include<String.h>
#include<iostream>

struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

void insertFirst(PPNODE head,PPNODE tail,int no)
{}

void insertLast(PPNODE head,PPNODE tail,int no)
{}

void insertAtPos(PPNODE head,PPNODE tail,int no,int ipos)
{}

void deleteFirst(PPNODE head,PPNODE tail)
{}

void deleteLast(PPNODE head,PPNODE tail)
{}

void deleteAtPos(PPNODE head,PPNODE tail,int ipos)
{}

void display(PNODE head,PNODE tail)
{}

int count(PNODE head,PNODE tail)
{
    return 0;
}   
    
int main()
{
    PNODE first = NULL;
    PNODE last = NULL;  
    int iRet = 0;   
    
    return 0;
}