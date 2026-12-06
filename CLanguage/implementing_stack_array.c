#include <stdio.h>
#include <stdlib.h>

#define MAX 10
#define CLS system("cls");
#define PAUSE system("pause");

int main(void) {
    int stack[MAX];
    int i, top = -1, ch, item;

    do {
        CLS
        printf("----------------------\n");
        printf("    * Stack Demo *\n");
        printf("----------------------\n");
        printf(" 1. Push\n");
        printf(" 2. Pop\n");
        printf(" 3. Display\n");
        printf(" 4. Exit\n");
        printf("----------------------\n");
        printf("\nEnter choice (1 - 4): ");
        scanf("%d", &ch);

        switch (ch) {
            case 1:
                if (top < MAX - 1) {
                    printf("\nEnter element: ");
                    scanf("%d", &item);
                    stack[++top] = item;
                } else {
                    printf("\nStack is full.\n");
                    PAUSE
                }
                break;

            case 2:
                if (top == -1) {
                    printf("\nStack is empty.\n");
                    PAUSE
                } else {
                    item = stack[top--];
                    printf("\n%d popped.\n", item);
                    PAUSE
                }
                break;

            case 3:
                if (top == -1) {
                    printf("\nStack is empty.\n");
                    PAUSE
                } else {
                    printf("\nItems in the stack -\n\n");
                    for (i = 0; i <= top; i++) {
                        printf("%d ", stack[i]);
                    }
                    printf("\n");
                    PAUSE
                }
                break;

            case 4:
                break;

            default:
                printf("\nWrong choice. please try again.\n");
                PAUSE
                break;
        }
    } while (ch != 4);

    return 0;
}