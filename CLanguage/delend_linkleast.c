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

node *deleteLast(node *h) {
    if (h == NULL) {
        printf("List is empty. Nothing to delete.\n");
        return NULL;
    }

    if (h->next == NULL) {
        printf("The deleted element is : %d\n", h->data);
        free(h);
        return NULL;
    }

    node *t = h, *p = NULL;
    while (t->next != NULL) {
        p = t;
        t = t->next;
    }
    //free(temp);
    printf("The deleted element is : %d\n", t->data);
    p->next = NULL;
    free(t);
    return h;
}

void displayList(node *p) {
    printf("The linked list ->\n");
    while (p != NULL) {
        printf("%d -> ", p->data);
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
        printf("Enter data: ");
        scanf("%d", &temp->data);
        head = toFront(temp, head);
        printf("Want to enter more (Y/N): ");
        yn = getch();
    } while (yn == 'y' || yn == 'Y' || yn == (char)13);

    system("cls");
    head = deleteLast(head);
    displayList(head);
    freeList(head);

    return 0;
}