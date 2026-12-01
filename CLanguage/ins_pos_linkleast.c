#include <stdio.h>
#include <stdlib.h>
#include <conio.h>

typedef struct list {
    int data;
    struct list *next;
} node;

node *newNode() {
    node *x = (node *)malloc(sizeof(node));
    if (x == NULL) {
        printf("Memory allocation failed!\n");
        exit(1);
    }
    x->next = NULL;
    return x;
}

node *toFront(node *t, node *h) {
    t->next = h;
    return t;
}

node *toPos(node *t, node *h, int pos) {
    if (pos < 0) {
        printf("Invalid position.\n");
        free(t);
        return h;
    }

    if (pos == 0) {
        t->next = h;
        return t;
    }

    node *p = NULL, *x = h;
    int i = 0;
    while (x != NULL && i < pos) {
        p = x;
        x = x->next;
        i++;
    }

    if (i < pos) {
        printf("Position %d is out of range.\n", pos);
        free(t);
        return h;
    }

    p->next = t;
    t->next = x;
    return h;
}

void displayList(node *p) {
    printf("The linked list->\n");
    while (p != NULL) {
        printf("%d->", p->data);
        p = p->next;
    }
    printf("NULL\n");
}

void freeList(node *h) {
    node *temp;
    while (h != NULL) {
        temp = h;
        h = h->next;
        free(temp);
    }
}

int main() {
    node *head = NULL, *temp = NULL, *insertNode = NULL;
    char yn;
    int pos;

    do {
        temp = newNode();
        system("cls");
        printf("Enter data:");
        scanf("%d", &temp->data);
        head = toFront(temp, head);
        printf("Want to enter more(Y/N):");
        yn = getch();
    } while (yn == 'y' || yn == 'Y' || yn == (char)13);

    system("cls");
    displayList(head);

    insertNode = newNode();
    printf("Enter value to insert: ");
    scanf("%d", &insertNode->data);
    printf("Enter position to insert (0-based): ");
    scanf("%d", &pos);

    head = toPos(insertNode, head, pos);
    displayList(head);
    freeList(head);

    return 0;
}