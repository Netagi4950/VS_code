#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int main(){
    system ("cls");
    char c[10];
    printf("--------------------\n");
    printf ("This is made to find out the value of X\n");
    printf("x=the distence covered by th water flow\nwhen the water is goming out form the the hole in the bottol or somethinglike that\n ");
    printf("--------------------\n");
    scanf("%c",c);
    system ("cls");
    int g,h;
    float math;
    printf("Enter me the hight form the uper level of hte water: ");
    scanf("%d",&h);
    g=10;
    math=2*g*h;
    math=sqrt(math);
    system("cls");
    printf("Square root = %.2f\n",math);
    system("pause");
    return 0;
}