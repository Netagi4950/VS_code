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

node *delPos(node *h, int pos) {
    if (h == NULL || pos < 0) {
        printf("Invalid position or empty list.\n");
        return h;
    }

    if (pos == 0) {
        node *newHead = h->next;
        printf("The deleted element is :%d\n", h->data);
        free(h);
        return newHead;
    }

    node *t = h, *p = NULL;
    int i = 0;
    while (t != NULL && i < pos) {
        p = t;
        t = t->next;
        i++;
    }

    if (t == NULL) {
        printf("Position %d is out of range.\n", pos);
        return h;
    }

    p->next = t->next;
    printf("The deleted element is :%d\n", t->data);
    free(t);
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
    node *head = NULL, *temp = NULL;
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
    printf("Enter position to delete (0-based): ");
    scanf("%d", &pos);

    head = delPos(head, pos);
    displayList(head);
    freeList(head);

    return 0;
}