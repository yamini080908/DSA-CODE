//write a program for a stack functions using linked list

#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *top = NULL, *newnode, *temp;

/* Push Operation */
void push()
{
    newnode = (struct node *)malloc(sizeof(struct node));

    printf("Enter element: ");
    scanf("%d", &newnode->data);

    newnode->link = top;
    top = newnode;

    printf("Element Pushed Successfully\n");
}

/* Pop Operation */
void pop()
{
    if(top == NULL)
    {
        printf("Stack Underflow\n");
        return;
    }

    temp = top;

    printf("Deleted Element = %d\n", temp->data);

    top = top->link;

    free(temp);
}

/* Display Operation */
void display()
{
    if(top == NULL)
    {
        printf("Stack Empty\n");
        return;
    }

    temp = top;

    printf("Stack Elements:\n");

    while(temp != NULL)
    {
        printf("%d\n", temp->data);
        temp = temp->link;
    }
}

int main()
{
    int ch;

    do
    {
        printf("\n----- STACK MENU -----\n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Display\n");
        printf("4. Exit\n");

        printf("Enter Choice: ");
        scanf("%d", &ch);

        switch(ch)
        {
            case 1:
                push();
                break;

            case 2:
                pop();
                break;

            case 3:
                display();
                break;

            case 4:
                printf("Exiting...\n");
                break;

            default:
                printf("Invalid Choice\n");
        }

    } while(ch != 4);

    return 0;
}
