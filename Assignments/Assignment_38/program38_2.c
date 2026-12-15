//write a program which display all the palindrome elements of singly linked list.
#define TRUE 1
#define FALSE 0
#include<stdio.h>
#include<stdlib.h>


typedef struct node
{
    int data;
    struct node *next;
}NODE, *PNODE , **PPNODE;

void InsertFirst(PPNODE Head, int No)
{
    PNODE newn = (PNODE)malloc(sizeof(NODE));

    newn->data = No;
    newn->next = NULL;

    if(*Head == NULL)
    {
        *Head = newn;
    }
    else
    {
        newn->next = *Head;
        *Head = newn;
    }
}

void DisplayPallindrome(PNODE head)
{
    int iDigit = 0;
    int iRev = 0;
    int iTemp = 0;

    while(head != NULL)
    {
        iTemp = head->data;
        iRev = 0;

        while(iTemp != 0)
        {
            iDigit = iTemp % 10;
            iRev = (iRev * 10) + iDigit;
            iTemp = iTemp / 10;
        }

        if(iRev == head->data)
        {
            printf("%d is a palindrome number\n", head->data);
        }
        head = head->next;
    }
}
void Display(PNODE Head)
{
    printf("Elements of linked list are : \n");

    while(Head != NULL)
    {
        printf("| %d |->", Head->data);
        Head = Head->next;
    }
    printf("NULL\n");
}
int main()
{
    PNODE first = NULL;

    InsertFirst(&first, 11);
    InsertFirst(&first, 28);
    InsertFirst(&first, 17);
    InsertFirst(&first, 414);
    InsertFirst(&first, 6);
    InsertFirst(&first, 89);

    Display(first);

    DisplayPallindrome(first);

    return 0;   
}

