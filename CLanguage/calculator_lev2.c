#include <stdio.h>
#include <stdlib.h>
#include <conio.h>

#define ANSI_RESET   "\x1b[0m"
#define ANSI_BOLD    "\x1b[1m"
#define ANSI_RED     "\x1b[31m"
#define ANSI_GREEN   "\x1b[32m"
#define ANSI_YELLOW  "\x1b[33m"
#define ANSI_CYAN    "\x1b[36m"
#define ANSI_CLEAR   "\x1b[2J\x1b[H"
#define ANSI_BLUE    "\x1b[34m"
#define ANSI_MAGENTA         "\x1b[35m"
#define ANSI_BRIGHT_MAGENTA  "\x1b[95m"
#define ANSI_ORANGE         "\x1b[38;5;208m"
#define pause system("pause");
#define cls system("cls");
int main(){
    char choice_a;
    do{
        
        system ("cls");
        int  math;
        printf(ANSI_GREEN"1 - Addition\n"ANSI_RESET);
        printf(ANSI_RED"2 - Subtraction\n"ANSI_RESET);
        printf(ANSI_CYAN"3 - Multiplication\n"ANSI_RESET);
        printf(ANSI_YELLOW"4 - Division\n"ANSI_RESET);
        printf(ANSI_BRIGHT_MAGENTA"5 - Average\n"ANSI_RESET);
        printf(ANSI_RED"6 - Exit\n"ANSI_RESET);
        printf(ANSI_BOLD"########################\n"ANSI_RESET);
        printf(ANSI_BLUE"Enter your choice-->"ANSI_RESET);
        printf(ANSI_ORANGE);
        scanf("%d",& math);
        printf(ANSI_RESET);
        switch (math){
            case 1:{
                cls;
                long long a=0,b=0;
                char choice;
                printf(ANSI_GREEN"Addition Operation\n################\n"ANSI_RESET);
                printf(ANSI_BLUE"Enter the no-->"ANSI_RESET);
                printf(ANSI_ORANGE);
                scanf("%lld",&a);
                printf(ANSI_RESET);
                do{
                    printf(ANSI_BLUE"Enter the no-->"ANSI_RESET);
                    printf(ANSI_ORANGE);
                    scanf("%lld",&b);
                    printf(ANSI_ORANGE);
                    b=a+b;
                    a=b;
                    printf(ANSI_BLUE"Do you want to continue? Press Enter or Y for yes-->"ANSI_RESET);
                    choice = getch(); // Read choice inside the loop before checking while
                    cls;
                    printf(ANSI_MAGENTA);
                    printf("\nThe result is-->%lld\n", b); // Show result before clearing screen
                    printf(ANSI_RESET);
                    printf("\n");
                }while (choice=='y'||choice==(char)13); // Close the do-while loop properly
    
                //cls;
                //printf(ANSI_MAGENTA);
                //printf("\nThe result is-->%lld\n",b);
                //printf(ANSI_RESET);
                break;
            }
            case 2:{
    
                cls;
                printf(ANSI_RED"Subtraction Operation (First - Second)\n######################################\n"ANSI_RESET);
                long long no1=0,no2=0;
                char choice1;
                //printf("The bigger no should be at first-->\n");
                printf(ANSI_RED"In minus, you can have only two no-->\n\n\n"ANSI_RESET);
                //printf("\n");
                printf(ANSI_BLUE"Enter the no one-->"ANSI_RESET);
                printf(ANSI_ORANGE);
                scanf("%lld",&no1);
                printf(ANSI_RESET);
                do{
                    printf(ANSI_BLUE"Enter the no two-->"ANSI_RESET);
                    printf(ANSI_ORANGE);
                    scanf("%lld",&no2);
                    printf(ANSI_RESET);
                    no2=no1-no2;
                    no1=no2;
                    printf(ANSI_BLUE"Do you want to continue? Press Enter or Y for yes-->"ANSI_RESET);
                    choice1=getch();
                    cls;
                    printf(ANSI_MAGENTA);
                    printf("\nThe result is-->%lld\n",no2);
                    printf(ANSI_RESET);
                    printf("\n");
                }while(choice1=='y'||choice1==(char)13);  
                //cls;
                break;
            }
            case 3:{
                cls;
                printf(ANSI_CYAN"Multiplication Operation\n########################\n"ANSI_RESET);
                long long no4=1,no5=1;
                char choice3;
                printf(ANSI_BLUE"Enter the no-->"ANSI_RESET);
                printf(ANSI_ORANGE);
                scanf("%lld",&no4);
                printf(ANSI_RESET);
                do {
                    printf(ANSI_BLUE"Enter the no-->"ANSI_RESET);
                    printf(ANSI_ORANGE);
                    scanf("%lld",&no5);
                    printf(ANSI_RESET);
                    no5=no4*no5;
                    no4=no5;
                    printf(ANSI_BLUE"Do you want to continue? Press Enter or Y for yes-->"ANSI_RESET);
                    choice3 = getch();
                    cls;
                    printf(ANSI_MAGENTA);
                    printf("\nThe result is-->%lld\n",no5);
                    printf(ANSI_RESET);
                    printf("\n");
                } while (choice3=='y'||choice3==(char)13);
                
                break;
            }
            case 4:{
            
                cls;
                printf(ANSI_YELLOW"Division Operation\n##################\n"ANSI_RESET);
                double no6=1,no7=1;
                char choice4;
                do {
                    no6=1;
                    no7=1;
                    //system ("cls");
                    printf(ANSI_BLUE"Enter the no-->"ANSI_RESET);
                    printf(ANSI_ORANGE);
                    scanf("%lf",&no6);
                    printf(ANSI_RESET);
                    int n=1;
                    do{
                        if(n>1)
                            printf(ANSI_RED"Division by zero is not allowed. Please enter a non-zero number.\n"ANSI_RESET);
                        printf(ANSI_RED"Enter the no-->"ANSI_RESET);
                        printf(ANSI_ORANGE);
                        scanf("%lf",&no7);
                        printf(ANSI_RESET);
                        n++;
                    }while(no7==0);
                    no6=no6/no7;
                    printf(ANSI_BLUE"Do you want to continue? Press Enter or Y for yes-->"ANSI_RESET);
                    choice4=getch();
                    cls;
                    printf(ANSI_MAGENTA);
                    printf("\nThe result is-->%.2lf\n", no6);
                    printf(ANSI_RESET);
                } while (choice4=='y'||choice4==(char)13);
                break;
            }
            case 5:{
                cls;
                printf(ANSI_BRIGHT_MAGENTA"Average Operation\n##################\n"ANSI_RESET);
                double no9,no10,no11=1;
                char choice_c;
                printf (ANSI_BLUE"Enter the no-->"ANSI_RESET);
                printf(ANSI_ORANGE);
                scanf("%lf",&no9);
                printf(ANSI_RESET);
                do{
                    printf(ANSI_BLUE"Enter the no-->"ANSI_RESET);
                    printf(ANSI_ORANGE);
                    scanf("%lf",&no10);
                    printf(ANSI_RESET);
                    no10=no9+no10;
                    no9=no10;
                    no11=no11+1;
                    no10=no10/no11;
                        
                    printf(ANSI_BLUE"Do you want to continue? Press Enter or y for yes-->"ANSI_RESET);
                    choice_c=getch();
                    cls;
                    printf("\n");
                    
                    printf(ANSI_BRIGHT_MAGENTA);
                    printf("The  result is-->%.2lf\n",no10);
                    printf(ANSI_RESET);
                    //cls;
                }while(choice_c=='y'||choice_c==(char)13);
                break;
            }
            case 6:{
                cls;
                
                break;
            }
            default:
                cls;
                printf(ANSI_RED"Invalid choice\n\n"ANSI_RESET);
                printf(ANSI_ORANGE);
                printf(ANSI_BRIGHT_MAGENTA"Do you want to continue? Press Enter or y for yes-->"ANSI_RESET);
                choice_a=getch();
                printf(ANSI_RESET);
                cls;
                break;
            
        }
            
        printf(ANSI_ORANGE);
        printf("Do you want to go back to home page\nThen press 'y'or Enter-->");
        printf(ANSI_RESET);
        choice_a=getch();
        printf("\n\n");
    }while(choice_a=='y'||choice_a==(char)13); 
    
    return 0;
}//left to do something you have to have it like avik sir 