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
node *toFornt (node *t,node *h){
    t->next=h;
    h=t;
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
    node *head ,*p ,*temp;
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
    displaylist(head);
    return 0;
}