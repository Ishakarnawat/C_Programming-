//write a program whih reverse each element of singly linked list.
#define TRUE 1
#define FALSE 0
#include<stdio.h>
#include<stdlib.h>

typedef int BOOL;

struct node
{
    int Data;
    struct node *Next;
};

typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;

void InsertFirst(PPNODE Head, int No)
{
    PNODE newn = (PNODE)malloc(sizeof(NODE));

    newn->Data = No;
    newn->Next = NULL;

    if(*Head == NULL)
    {
        *Head = newn;
    }
    else
    {
        newn->Next = *Head;
        *Head = newn;
    }
}
void Display(PNODE Head)
{
    printf("Elements of linked list are : \n");

    while(Head != NULL)
    {
        printf("| %d |->", Head->Data);
        Head = Head->Next;
    }
    printf("NULL\n");
}
void Reverse(PNODE Head)
{
    int iDigit = 0;
    int iRev = 0;
    int iTemp = 0;

    while(Head != NULL)
    {
        iTemp = Head->Data;
        iRev = 0;

        while(iTemp != 0)
        {
            iDigit = iTemp % 10;
            iRev = (iRev * 10) + iDigit;
            iTemp = iTemp / 10;
        }
        Head->Data = iRev;
        Head = Head->Next;
    }
}
int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 101);
    InsertFirst(&First, 51);
    InsertFirst(&First, 21);
    InsertFirst(&First, 11);

    Display(First);
    Reverse(First);
    Display(First);

    return 0;
}