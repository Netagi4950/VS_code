#include <stdio.h>
#include <stdlib.h>
#include <conio.h>

#define ANSI_RESET   "\x1b[0m"
#define ANSI_BOLD    "\x1b[1m"
#define ANSI_RED     "\x1b[31m"
#define ANSI_GREEN   "\x1b[32m"
#define ANSI_PINK    "\x1b[38;5;205m"
#define ANSI_YELLOW  "\x1b[33m"
#define ANSI_CYAN    "\x1b[36m"
#define ANSI_CLEAR   "\x1b[2J\x1b[H"
#define ANSI_BLUE    "\x1b[34m"
#define ANSI_MAGENTA "\x1b[35m"
#define ANSI_BRIGHT_MAGENTA  "\x1b[95m"
#define ANSI_ORANGE  "\x1b[38;5;208m"

#define pause system("pause");
#define cls system("cls");
int main(){
    char choice_a;
    do{
    
        system ("cls");
        int  choice=0;
        printf(ANSI_GREEN"1 - Addition\n"ANSI_RESET);
        printf(ANSI_GREEN"2 - Subtraction\n"ANSI_RESET);
        printf(ANSI_GREEN"3 - Multiplication\n"ANSI_RESET);
        printf(ANSI_GREEN"4 - Division\n"ANSI_RESET);
        printf(ANSI_GREEN"5 - Average\n"ANSI_RESET);
        printf(ANSI_GREEN"6 - Square\n"ANSI_RESET);
        printf(ANSI_GREEN"7 - Quabe\n"ANSI_RESET);
        printf(ANSI_RED"8 - Exit\n"ANSI_RESET);
        printf(ANSI_BOLD"########################\n"ANSI_RESET);
        printf(ANSI_BLUE"Enter your choice-->"ANSI_RESET);
        printf(ANSI_ORANGE);
        scanf("%d",& choice);
        printf(ANSI_RESET);
        int i=0;
        if(choice==8){
            i=1;
            break;
        }       
        switch (choice){
            
            case 1:{
                cls;
                long long no1=0,no2=0;
                char choice;
                printf(ANSI_GREEN"Addition Operation\n################\n"ANSI_RESET);
                printf(ANSI_BLUE"Enter the no-->"ANSI_RESET);
                printf(ANSI_ORANGE);
                scanf("%lld",&no1);
                printf(ANSI_RESET);
                do{
                    printf(ANSI_BLUE"Enter the no-->"ANSI_RESET);
                    printf(ANSI_ORANGE);
                    scanf("%lld",&no2);
                    printf(ANSI_ORANGE);
                    no2=no1+no2;
                    no1=no2;
                    printf(ANSI_BLUE"Do you want to continue? Press Enter or y for yes-->"ANSI_RESET);
                    choice = getch(); 
                    cls;
                    printf(ANSI_MAGENTA);
                    printf("\nThe result is-->%lld\n",no2);
                    printf(ANSI_RESET);
                    printf("\n");
                }while (choice=='y'||choice==(char)13); 
                break;
            }
            case 2:{
    
                cls;
                printf(ANSI_GREEN"Subtraction Operation (First - Second)\n######################################\n"ANSI_RESET);
                long long no1=0,no2=0;
                char choice;
                
                printf(ANSI_RED"In minus, you can have only two no-->\n\n\n"ANSI_RESET);
                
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
                    printf(ANSI_BLUE"Do you want to continue? Press Enter or y for yes-->"ANSI_RESET);
                    choice=getch();
                    cls;
                    printf(ANSI_MAGENTA);
                    printf("\nThe result is-->%lld\n",no2);
                    printf(ANSI_RESET);
                    printf("\n");
                }while(choice=='y'||choice==(char)13);  
                
                break;
            }
            case 3:{
                cls;
                printf(ANSI_GREEN"Multiplication Operation\n########################\n"ANSI_RESET);
                long long no1=1,no2=1;
                char choice;
                printf(ANSI_BLUE"Enter the no-->"ANSI_RESET);
                printf(ANSI_ORANGE);
                scanf("%lld",&no1);
                printf(ANSI_RESET);
                do {
                    printf(ANSI_BLUE"Enter the no-->"ANSI_RESET);
                    printf(ANSI_ORANGE);
                    scanf("%lld",&no2);
                    printf(ANSI_RESET);
                    no2=no1*no2;
                    no1=no2;
                    printf(ANSI_BLUE"Do you want to continue? Press Enter or y for yes-->"ANSI_RESET);
                    choice=getch();
                    cls;
                    printf(ANSI_MAGENTA);
                    printf("\nThe result is-->%lld\n",no2);
                    printf(ANSI_RESET);
                    printf("\n");
                } while (choice=='y'||choice==(char)13);
                
                break;
            }
            case 4:{
            
                cls;
                printf(ANSI_GREEN"Division Operation\n##################\n"ANSI_RESET);
                double no1=1,no2=1;
                char choice;
                do {
                    no1=1;
                    no2=1;
                    
                    printf(ANSI_BLUE"Enter the no-->"ANSI_RESET);
                    printf(ANSI_ORANGE);
                    scanf("%lf",&no1);
                    printf(ANSI_RESET);
                    int n=1;
                    do{
                        if(n>1)
                            printf(ANSI_RED"Division by zero is not allowed. Please enter a non-zero number.\n"ANSI_RESET);
                        printf(ANSI_RED"Enter the no-->"ANSI_RESET);
                        printf(ANSI_ORANGE);
                        scanf("%lf",&no2);
                        printf(ANSI_RESET);
                        n++;
                    }while(no2==0);
                    no1=no1/no2;
                    printf(ANSI_MAGENTA);
                    printf("\nThe result is-->%.2lf\n", no1);
                    printf(ANSI_RESET);
                    printf(ANSI_BLUE"Do you want to continue? Press Enter or y for yes-->"ANSI_RESET);
                    choice=getch();
                    cls;
                } while (choice=='y'||choice==(char)13);
                break;
            }
            case 5:{
                cls;
                printf(ANSI_GREEN"Average Operation\n##################\n"ANSI_RESET);
                double no1,no2,no3=1;
                char choice;
                printf (ANSI_BLUE"Enter the no-->"ANSI_RESET);
                printf(ANSI_ORANGE);
                scanf("%lf",&no1);
                printf(ANSI_RESET);
                do{
                    
                    printf(ANSI_BLUE"Enter the no-->"ANSI_RESET);
                    printf(ANSI_ORANGE);
                    scanf("%lf",&no2);
                    printf(ANSI_RESET);
                    no2=no1+no2;
                    no1=no2;
                    no3=no3+1;
                    no2=no2/no3;                        
                    
                    printf(ANSI_BLUE"Do you want to continue? Press Enter or y for yes-->"ANSI_RESET);
                    choice=getch();
                    cls;
                    printf("\n");
                    
                    printf(ANSI_BRIGHT_MAGENTA);
                    printf("The  result is-->%.2lf\n",no2);
                    printf(ANSI_RESET);
                    
                }while(choice=='y'||choice==(char)13);
                break;
            }
            case 6:{
                char choice;
                do{
                    cls;
                    printf(ANSI_GREEN"square Operation\n##################\n"ANSI_RESET);
                    int no1=0;
                    printf(ANSI_BLUE"Enter the no-->"ANSI_RESET);
                    printf(ANSI_ORANGE);
                    scanf("%d",&no1);
                    printf(ANSI_RESET);
                    no1=no1*no1;
                    printf(ANSI_PINK);
                    printf("Ther result is->%d\n",no1);
                    printf(ANSI_RESET);
                    
                    printf(ANSI_BLUE"Do you want to continue? Press Enter or y for yes-->"ANSI_RESET);
                    choice=getch();
                    cls;
                    printf("\n");
                }while(choice=='y'||choice==(char)13);
                break;
            }
            case 7:{
                char choice;
                do{
                    cls;
                    printf(ANSI_GREEN"square Operation\n##################\n"ANSI_RESET);
                    int no1=0;
                    printf(ANSI_BLUE"Enter the no-->"ANSI_RESET);
                    printf(ANSI_ORANGE);
                    scanf("%d",&no1);
                    printf(ANSI_RESET);
                    no1=no1*no1*no1;
                    printf(ANSI_PINK);
                    printf("Ther result is->%d\n",no1);
                    printf(ANSI_RESET);
                    
                    printf(ANSI_BLUE"Do you want to continue? Press Enter or y for yes-->"ANSI_RESET);
                    choice=getch();
                    cls;
                    printf("\n");
                }while(choice=='y'||choice==(char)13);
                break;
            }
            case 8:{
                cls;
                return 0;
                //break;
            }
            default:
                cls;
                printf(ANSI_RED"Invalid choice\n\n"ANSI_RESET);
                printf(ANSI_RED"You have to go-back and rewrite the choice\n\n"ANSI_RESET);
                return 0;
                //break;
            
        }
        if (i!=1){    
            printf(ANSI_ORANGE);
            printf("Do you want to go back to home page\nThen press 'y'or Enter-->");
            printf(ANSI_RESET);
            choice_a=getch();
            printf("\n\n");
        }
    }while(choice_a=='y'||choice_a==(char)13); 
    
    return 0;
} 