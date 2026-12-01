#include <stdio.h>
#include <stdlib.h>
#include <conio.h>

typedef struct list{
    int data;
    struct list *next;
    
}node;

node *newNode(){
    node *x=(node*)malloc(sizeof(node));
    x->next=NULL;
    return x;
}
node *toFornt(node *t, node *h){
    t->next=h;
    return t;
}
node *delfirst(node *h){
    if(h==NULL){
        printf("The list is empty\n");
        return NULL;
    }
    node *t=h;
    h=h->next;
    printf("The deleted element is - %d\n",t->data);
    free(t);
    return h;
    
}
void displaylist(node *p){
    printf("The linked list->\n");
    while(p!=NULL){
        printf ("%d->",p->data);
        p=p->next;
        
    }
    printf("Null\n");
    
}

int main(){
    node *head, *temp;
    char yn;
    head = NULL;
    do{
        temp=newNode();
        system("cls");
        printf("Enter data:");
        scanf("%d",&temp->data);
        head=toFornt(temp,head);
        printf("What to enter no(Y/N):");
        yn=getch();
        
    }while (yn=='y'||yn=='Y'||yn==(char)13);
    system ("cls");
    head=delfirst(head);
    displaylist(head);
    return 0;
}