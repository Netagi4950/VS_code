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

node *delSecondLast(node *h) {
    if (h == NULL || h->next == NULL) {
        printf("List has fewer than 2 elements. Cannot delete second-last node.\n");
        return h;
    }

    /* When there are exactly 2 nodes, the head is the second-last node */
    if (h->next->next == NULL) {
        node *newHead = h->next;
        printf("The deleted element :%d\n", h->data);
        free(h);
        return newHead;
    }

    node *t = h, *p = NULL;
    while (t->next->next != NULL) {
        p = t;
        t = t->next;
    }

    p->next = t->next;
    printf("The deleted element :%d\n", t->data);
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
    head = delSecondLast(head);
    displayList(head);
    freeList(head);

    return 0;
}