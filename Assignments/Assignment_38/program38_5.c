// Write a program which displays largest digits of all elements
// from singly linear linked list.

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

// Insert node at first position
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

// Display linked list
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


// Display largest digit of each element
void DisplayLargestDigit(PNODE head)
{
    int iNo = 0;
    int iDigit = 0;
    int iMax = 0;

    while(head != NULL)
    {
        iNo = head->data;
        iMax = 0;

        while(iNo != 0)
        {
            iDigit = iNo % 10;

            if(iDigit > iMax)
            {
                iMax = iDigit;
            }

            iNo = iNo / 10;
        }



        printf("Largest digit of %d is %d\n",
               head->data, iMax);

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


    
    DisplayLargestDigit(first);

    return EXIT_SUCCESS;
}