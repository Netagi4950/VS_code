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
node *delsecodlast(node *h){
    node *t=h,*p;
    while (t->next->next!=NULL){
        p=t;
        t=t->next;

    }
    p->next=t->next;
    printf ("The deleted element is : %d\n",t->data);
    free(t);
    return h;
}
int main(){
    node *head,*p,*temp;
    char yn;
    head=NULL;
    do{
        temp=newNode();
        system("cls");
        printf("Enter data: ");
        scanf("%d",&temp->data);
        head=toFront(temp,head);
        printf("Whant to enter more(y/n): ");
        yn=getch();
        
    }while (yn=='y'||yn=='Y'||yn==(char)13);
    system("cls ");
    head = delsecodlast(head);
    system("cls");
    displayList(head);
    system("pause");
    return 0;
}