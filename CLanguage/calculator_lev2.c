#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
int main(){
    char choice_a;
    do{
        
        system ("cls");
        int  math;
        printf("1 - Addition\n2 - Subtraction\n3 - Multiplication\n4 - Division\n");
        printf("Enter your choice--");
        scanf("%d",& math);
        switch (math){
            case 1:
            system ("cls");
                long long a,b=0;
                char choice;
    
                printf("Addition Operation\n################\n");
    
                    do {
                        for(int i=0;i<2;i++){
                        //    printf("\n");
                        printf("Enter the no--");
                        scanf("%lld",&a);
                        a=a+b;
                        b=a;
                    }
                    system ("cls");
                    printf("If you want more ,press enter--");
                    choice = getch();
                    printf("\nThe result is--%lld\n", b);
                
                } while (choice=='y'||choice==(char)13);
                break;
            case 2:
    
                system ("cls");
                printf("Subtraction Operation (First - Second)\n######################################\n");
                long long no1,no2,no3;
                char choice1;
                //printf("The bigger no should be at first-->\n");
                printf("In minus, you can have only two no-->\n\n\n");
                do{
        
                    printf("\n");
                    printf("Enter the no one--");
                    scanf("%lld",&no1);
                    printf("Enter the no two--");
                    scanf("%lld",&no2);
                    no3=no1-no2;
                    system("cls");
                    printf("\nThe result is--%lld\n\n",no3);
                    printf("If you want more ,press enter--");
                    choice1=getch();
                    printf("\n");
                }while(choice1=='y'||choice1==(char)13);
                break;
            case 3:
        
                system ("cls");
                printf("Multiplication Operation\n########################\n");
                long long no4,no5=1;
                char choice3;
                do {
            
                    printf("\n");
                    printf("Enter the no--");
                    scanf("%lld",&no4);
                    no4=no4*no5;
                    no5=no4;
                    system("cls");
                    printf("If you want more ,press enter--");
                    choice3 = getch();
                    printf("\nThe result is--%lld\n",no5);
                    printf("\n");
                } while (choice3=='y'||choice3==(char)13);
                break;
            case 4:
            
                system ("cls");
                printf("Division Operation\n##################\n");
                double no6=1,no7=1;
                char choice4;
                int n=1;
                do {
            
                    no6=1;
                    no7=1;
                    printf("Enter the no--");
                    scanf("%lf",&no6);
                    do{
            
                        if(n>1)
                            printf("Division by zero is not allowed. Please enter a non-zero number.\n");
                        printf("Enter the no--");
                        scanf("%lf",&no7);
                        n++;
                    }while(no7==0);
                    no6=no6/no7;
                    system("cls");
                    printf("\nThe result is--%.2lf\n", no6);
                    printf("If you want more ,press enter--");
                    printf("\n");
                    choice4= getch();
                } while (choice4=='y'||choice4==(char)13);
                break;
            default:
                printf("Invalid choice\n\n");
                break;
        }
        //
        printf("Do you to continy,press Enter for yes--");
        printf("\n\n");
        choice_a=getch();
    }while(choice_a=='y'||choice_a==(char)13); 
    system ("pause ");
    return 0;
}
