//write a program which display product of all digits of all element from singly linear linked list.
#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *Next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

// Function to insert node at first position
void InsertFirst(PPNODE head, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = no;
    newn->Next = NULL;

    if(*head == NULL)
    {
        *head = newn;
    }
    else
    {
        newn->Next = *head;
        *head = newn;
    }
}

// Function to display linked list
void Display(PNODE head)
{
    printf("\nLinked List: ");

    while(head != NULL)
    {
        printf("| %d |-> ", head->data);
        head = head->Next;
    }

    printf("NULL\n");
}

// Function to calculate product of digits
void DisplayProduct(PNODE head)
{
    int iNo = 0;
    int iDigit = 0;
    int iProduct = 0;

    while(head != NULL)
    {
        iNo = head->data;
        iProduct = 1;

        while(iNo != 0)
        {
            iDigit = iNo % 10;
            iProduct = iProduct * iDigit;
            iNo = iNo / 10;
        }

        printf("Product of digits of %d is %d\n",
               head->data, iProduct);

        head = head->Next;
    }
}

int main()
{
    PNODE first = NULL;

    InsertFirst(&first, 123);
    InsertFirst(&first, 456);
    InsertFirst(&first, 789);
    InsertFirst(&first, 234);

    Display(first);

    DisplayProduct(first);

    return EXIT_SUCCESS;
}