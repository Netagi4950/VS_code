#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <conio.h>

typedef struct list{
    int item;
    struct list *next;
    struct list *prev;

}node;

void display (node *p ,int ch){
    switch(ch){
        case 1:
            while (p!=NULL){
                printf(p->next!=NULL?"%d->":"%d\n",p->item);
                p=p->next;
            }
        case 2:
            while(p!=NULL){
                printf(p->prev!=NULL?"%d->":"%d\n",p->item);
                p=p->prev;

            }

    }
} 
int main(){
    node *start ,*end ,*prev ,*temp;
    char yn;
    start=end=prev=NULL;
    int x=0;
    do{
        system("cls");
        temp=(node*)malloc(sizeof(node));
        temp->next =NULL;
        temp->prev=NULL;
        printf ("Enter element %d:",++x);
        scanf("%d",&temp->item);
        if(start==NULL)
            start=end=prev=temp;
        else{
            end->next=temp;
            end=temp;
            end->prev=prev;
            prev=end;
        }
        printf("Enter more(Y/N):");
        yn=tolower(getch 1);
        
    }while (yn='y'||yn=(char)13);
    system("cls");
    printf("The list (Left to Right ):\n");
    display(start,1);
    printf("\n\n the list(Right to Left ):\n");
    display(end,2);
    return 0; 
}
