#include <stdio.h>
#include <stdlib.h>
#include <conio.h>

typedef struct list{
    int data ;
    struct list *next;

}node;
node *newNode(){
    node *x=(node*)malloc(sizeof(node));
    x->next=NULL;
    return x;

}
node *toFront(node *t,node *h){
    t->next=h;
    h=t;
    return h;

}
void displayList(node *p){
    printf("The linked list-\n");
    while (p!=NULL){
        printf("%d->",p->data);
        p=p->next;

    }
    printf("NULL\n");

}
node *deleteLast(node *h){
    if (h==NULL){
        printf("The list is empty\n");
        return NULL;
    }

    if (h->next==NULL){
        printf("The deleted element is: %d\n",h->data);
        free(h);
        return NULL;
    }

    node *p=h,*t=h;
    while (t->next!=NULL){
        p=t;
        t=t->next;
    }

    printf("The deleted element is: %d\n",t->data);
    p->next=NULL;
    free(t);
    return h;
}

int main(){
    node *head,*temp;
    char yn;
    head=NULL;
    do{
        temp=newNode();
        system("cls");
        printf("Enter data: ");
        scanf("%d",&temp->data);
        head=toFront(temp,head);
        printf("Want to enter more(y/n): ");
        yn=getch();

    }while (yn=='y'||yn=='Y'||yn==(char)13);
    system("cls");
    head=deleteLast(head);
    displayList(head);
    return 0;
}