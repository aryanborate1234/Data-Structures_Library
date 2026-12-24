#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
    struct node *prev;
} NODE, *PNODE, **PPNODE;

void insertFirst(PPNODE first, int iNo)
{
    PNODE newn = (PNODE)malloc(sizeof(NODE));
    if (newn == NULL)
        return;

    newn->data = iNo;
    newn->prev = NULL;
    newn->next = *first;

    if (*first != NULL)
        (*first)->prev = newn;

    *first = newn;
}

void insertLast(PPNODE first, int iNo)
{
    PNODE newn = (PNODE)malloc(sizeof(NODE));
    if (newn == NULL)
        return;

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if (*first == NULL)
    {
        *first = newn;
        return;
    }

    PNODE temp = *first;
    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newn;
    newn->prev = temp;
}

void deleteFirst(PPNODE first)
{
    if (*first == NULL)
        return;

    PNODE temp = *first;
    *first = temp->next;

    if (*first != NULL)
        (*first)->prev = NULL;

    free(temp);
}

void deleteLast(PPNODE first)
{
    if (*first == NULL)
        return;

    PNODE temp = *first;

    if (temp->next == NULL)
    {
        *first = NULL;
        free(temp);
        return;
    }

    while (temp->next != NULL)
        temp = temp->next;

    temp->prev->next = NULL;
    free(temp);
}

void Display(PNODE first)
{
    printf("\nElements of the LL are:\n\n");
    printf("NULL <=> ");

    while (first != NULL)
    {
        printf("|%d| <=> ", first->data);
        first = first->next;
    }

    printf("NULL\n\n");
}

int Count(PNODE first)
{
    int iCount = 0;

    while (first != NULL)
    {
        iCount++;
        first = first->next;
    }

    return iCount;
}

void insertAtPos(PPNODE first, int iNo, int iPos)
{
    int iSize = Count(*first);

    if (iPos < 1 || iPos > iSize + 1)
    {
        printf("Invalid Position\n");
        return;
    }

    if (iPos == 1)
    {
        insertFirst(first, iNo);
        return;
    }

    if (iPos == iSize + 1)
    {
        insertLast(first, iNo);
        return;
    }

    PNODE newn = (PNODE)malloc(sizeof(NODE));
    if (newn == NULL)
        return;

    PNODE temp = *first;
    for (int i = 1; i < iPos - 1; i++)
        temp = temp->next;

    newn->data = iNo;
    newn->prev = temp;
    newn->next = temp->next;

    temp->next->prev = newn;
    temp->next = newn;
}

void deleteAtPos(PPNODE first, int iPos)
{
    int iSize = Count(*first);

    if (iPos < 1 || iPos > iSize)
    {
        printf("Invalid Position\n");
        return;
    }

    if (iPos == 1)
    {
        deleteFirst(first);
        return;
    }

    if (iPos == iSize)
    {
        deleteLast(first);
        return;
    }

    PNODE temp = *first;
    for (int i = 1; i < iPos; i++)
        temp = temp->next;

    temp->prev->next = temp->next;
    temp->next->prev = temp->prev;
    free(temp);
}

int main(void)
{
    PNODE head = NULL;
    int iRet = 0;

    insertFirst(&head, 51);
    insertFirst(&head, 21);
    insertFirst(&head, 11);

    Display(head);
    printf("Number of Nodes are: %d\n", Count(head));

    insertLast(&head, 101);
    insertLast(&head, 111);

    Display(head);
    printf("Number of Nodes are: %d\n", Count(head));

    deleteFirst(&head);
    Display(head);
    printf("Number of Nodes are: %d\n", Count(head));

    deleteLast(&head);
    Display(head);
    printf("Number of Nodes are: %d\n", Count(head));

    insertAtPos(&head, 105, 3);

    Display(head);
    iRet = Count(head);
    printf("Number of Nodes are: %d\n", iRet);

    deleteAtPos(&head, 3);

    Display(head);
    iRet = Count(head);
    printf("Number of Nodes are: %d\n", iRet);

    return EXIT_SUCCESS;
}