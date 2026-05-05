//Assignment 5 - Linked Lists
#include <stdio.h>
#include <stdlib.h>

//Define node structure - written in class
typedef struct node{

    int data;
    struct node* next;

}node;

//Print entire list - written in class
void printList(node *head)
{
    node *current;
    current = head;
    //printf("---- LIST ----\n");
    while(current != NULL)
    {
        printf("%d  ", current->data);
        current = current->next;
    }
    printf("\n");
}

//Insert node at beginning of the list - written in class
node *insertFront(node *head, int val)
{
    node *newNode;
    newNode = malloc(sizeof(node));

    newNode->data = val;
    newNode->next = NULL;

    if(head == NULL)
    {
        head = newNode;
    }else
        newNode->next = head;

    return newNode;
}

//Insert node at end of list - writen in class
void insertBack(node *head, int val)
{
    node *newNode;
    newNode = malloc(sizeof(node));

    newNode->data = val;
    newNode->next = NULL;

    node *current;
    current = head;

    while(current->next != NULL)
    {
        current = current->next;
    }
    current->next = newNode;
}

//Delete node at front of list - written in class
node *deleteFront(node *head)
{
    node *current;
    current = head;
    head = head->next;
    printf("deleting %d\n", current->data);
    free(current);

    return head;
}

//Delete node at end of list - written in class
void deleteBack(node *head)
{
    node *current;
    current = head;

    while(current->next->next != NULL)
    {
        current = current->next;
    }
    printf("deleting %d\n", current->next->data);
    free(current->next);

    current->next = NULL;
}

//Insert a node at a specified index in the middle of list
void insertMiddle(node *head, int val, int index)
{
    int i = 0; //used to count to the index
    node *newNode;
    newNode = malloc(sizeof(node));

    newNode->data = val;
    newNode->next = NULL;

    node *current;
    current = head;

    while(i < index - 2)//I tried this at -1. I think because it started counting at the head
    //instead of node 0? It was still inserting the number into the list, but at index 6 instead of 5.
    {
        current = current->next;
        i++;
    }
    newNode->next = current->next;
    current->next = newNode;
}

//Delete a node at a specified index in the middle of list
void deleteMiddle(node *head, int index)
{
    int i = 0;
    node *current;
    current = head;
    node *tmp;
    tmp = NULL;
    
    while(i < index - 2)
    {
        current = current->next;
        i++;
    }
    tmp = current->next;
    current->next = current->next->next;//skip value to relink

    printf("deleting %d\n", tmp->data);
    free(tmp);
    return head;
}

//Delete the entire list
void deleteList(node *head)
{
    if (head == NULL)
    {
        return;
    }
    deleteList(head->next);
    free (head);
}

//Delete the node containing a specified value in list
void deleteValue(node *head, int value)
{
    node *current;
    current = head;
    node *tmp;
    tmp = NULL; 
    while (current->next->data != value)
    {
        current = current->next;
    }
    if (current->next == head)
    {
        deleteFront(head);
    }
    else if (current->next == NULL)
    {
        deleteBack(head);
    }
    else
    {
        tmp = current->next;
        current->next = current->next->next;
        free(tmp);
    }
    return head;
}


int main()
{
        //--DO NOT CHANGE THIS SECTION--//
        //Create and initialize head pointer
        node *head = NULL;

        //~~~~Insert Nodes~~~~//
        head = insertFront(head, 42);
        head = insertFront(head, 37);
        head = insertFront(head, 235);
        head = insertFront(head, 877);
        head = insertFront(head, 88);
        head = insertFront(head, 401);
        head = insertFront(head, 323);
        head = insertFront(head, 461);
        head = insertFront(head, 784);
        head = insertFront(head, 358);
        insertBack(head, 12);
        insertBack(head, 713);
        insertBack(head, 209);
        insertBack(head, 466);
        insertBack(head, 55);
        insertBack(head, 10);
        insertBack(head, 515);
        insertBack(head, 2);
        insertBack(head, 75);
        insertBack(head, 199);

        //Print the list
        printf("--Initial List--\n");
        printList(head);

        //--END OF SECTION--//


        //Insert the value 99 at index 5 of the linked list (using insertMiddle())
        insertMiddle(head, 99, 5);

        //Print the list
        printf("--List after inserting 99 at index 5--\n");
        printList(head);



        //Insert the value 32 at index 7 of the linked list (using insertMiddle())
        insertMiddle(head, 32, 7);
        //Print the list
        printf("--List after inserting 32 at index 7--\n");
        printList(head);


        //Delete the node at index 3 (using deleteMiddle())
        deleteMiddle(head, 3);

        //Print the list
        printf("--List after deleting index 3--\n");
        printList(head);




        //Delete the node holding the value of 10 from the inked list (using deleteValue())
        deleteValue(head, 10);
        //Print the list
        printf("--List after deleting value 10--\n");
        printList(head);



        //Delete the entire list (using deleteList())
        deleteList(head);
        //Print the list
        printf("--Result of deleting entire list--\n");
        printList(head);


        return 0;
}