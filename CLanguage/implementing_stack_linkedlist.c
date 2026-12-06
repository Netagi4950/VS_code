#include <stdio.h>
#include <stdlib.h>

typedef struct stack {
    int val;
    struct stack *next;
} node;

node *head = NULL;

void push(void) {
    int val;
    node *ptr = (node *)malloc(sizeof(node));

    if (ptr == NULL) {
        printf("\n\nnot able to push the element\n");
        system("pause");
    } else {
        printf("\nEnter the value: ");
        scanf("%d", &val);

        ptr->val = val;
        ptr->next = head;
        head = ptr;

        printf("\nItem pushed.\n");
        system("pause");
    }
}

void pop(void) {
    int item;
    node *ptr;

    if (head == NULL) {
        printf("\nUnderflow.\n");
        system("pause");
    } else {
        item = head->val;
        ptr = head;
        head = head->next;

        printf(head != NULL ? "\nItem (i.e. %d) popped.\n"
                            : "\nItem (i.e. %d) popped and that's the last item.\n",
               item);
        system("pause");
        free(ptr);
    }
}

void display(void) {
    node *ptr = head;

    if (ptr == NULL) {
        printf("\nStack is empty.");
    } else {
        system("cls");
        printf("Printing Stack elements -\n\n");
        while (ptr != NULL) {
            printf("\t%d\n", ptr->val);
            ptr = ptr->next;
        }
    }

    printf("\n");
    system("pause");
}

int main(void) {
    int choice = 0;

    while (choice != 4) {
        system("cls");
        printf("-----------------------------\n");
        printf(" * Stack using Linked List *\n");
        printf("-----------------------------\n");
        printf("  1. Push\n");
        printf("  2. Pop\n");
        printf("  3. Display\n");
        printf("  4. Exit\n");
        printf("-----------------------------\n");
        printf("\nEnter choice (1 - 4): ");
        scanf("%d", &choice);

        switch (choice) {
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
                break;
            default:
                printf("\nOut of choice. Please try again.\n");
                system("pause");
                break;
        }
    }

    return 0;
}