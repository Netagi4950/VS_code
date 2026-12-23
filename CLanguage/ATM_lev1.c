#include <stdio.h>
#include <stdlib.h>
#include <conio.h>

#define cls system("cls");
#define pause system("pause");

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


int main (){
    cls;
    int pin=0,choice=0,choice1=0;
    int amount_deposit=0,amount_withdraw=0,amount=0;
    char enter,enter1,enter2;
    int count=1;
    do{
        cls;
        
        printf(ANSI_CYAN);
        printf("####################\n");
        printf("|        ATM       |\n");
        printf("####################\n\n");
        printf(ANSI_RESET);

        printf(ANSI_BLUE"Enter your PIN-->"ANSI_RESET);
        
        printf(ANSI_ORANGE);
        scanf("%d",&pin);
        printf(ANSI_RESET);
        printf("\n\n");
        
        if(pin==1234050){
            printf(ANSI_GREEN"You have a correct PIN--DONE\n"ANSI_RESET);
            choice=1;
            pause;
        }
        else{
            printf(ANSI_RED"Your PIN is not correct--UNDONE\n"ANSI_RESET);
            choice=2;
            pause;
          
        }
        
        if (choice==1){
            do{
                cls;
                
                printf(ANSI_CYAN);
                printf("####################\n");
                printf("|CASH DEPOSIT-->1  |\n");
                printf("|CASH WITHDRAW-->2 |\n");
                printf("|CASH LIST-->3     |\n");
                printf("|EXIT-->4          |\n");
                printf("####################\n\n");
                printf(ANSI_RESET);

                printf(ANSI_BLUE"Enter your choice-->"ANSI_RESET);
                printf(ANSI_ORANGE);
                scanf("%d",&choice1);
                printf(ANSI_RESET);

                if (choice1==1){
                    cls;

                    printf(ANSI_CYAN);
                    printf("####################\n");
                    printf("|   CASH DEPOSIT   |\n");
                    printf("####################\n\n");
                    printf(ANSI_RESET);

                    printf(ANSI_BLUE"Enter the amount you want to deposit-->"ANSI_RESET);
                    
                    printf(ANSI_ORANGE);
                    scanf ("%d",&amount_deposit);
                    printf(ANSI_RESET);
                    amount=amount+amount_deposit;

                    cls;
                    printf(ANSI_GREEN"Your transaction is successful--DONE\n\n"ANSI_RESET);
                    printf(ANSI_GREEN"Your deposit is-->%d\n\n",amount_deposit);
                    
                    printf(ANSI_BOLD"Press Enter if you want to go back-->"ANSI_RESET);
                    enter1=getch();
                    
                }
                else if(choice1==2){
                    cls;

                    printf(ANSI_CYAN);
                    printf("####################\n");
                    printf("|  CASH WITHDRAW   |\n");
                    printf("####################\n\n");
                    printf(ANSI_RESET);
                    
                    printf(ANSI_BLUE"Enter the amount you want to withdraw-->"ANSI_RESET);
                    printf(ANSI_ORANGE);
                    scanf("%d",&amount_withdraw);
                    printf(ANSI_RESET);
                    
                    cls;
                    if(amount_withdraw>amount){
                        printf(ANSI_RED"You do not have enough money to withdraw--UNSUCCESSFUL\n");
                        printf(ANSI_RED"Your bank balance is-->$%d\n",amount);
                        printf(ANSI_RESET);
                    }
                    else if(amount_withdraw>=(amount-40)&&amount_withdraw<=amount){
                        printf(ANSI_RED"You will have a very low balance left-->WARNING\n\n"ANSI_RESET);

                        printf(ANSI_GREEN"Your transaction is successful--Done\n"ANSI_RESET);
                        printf(ANSI_GREEN"Your withdraw is-->$%d\n",amount_withdraw);
                        amount=amount-amount_withdraw;
                    }
                    else{
                        
                        printf(ANSI_GREEN"Your transaction is successful--Done\n\n"ANSI_RESET);
                        printf(ANSI_GREEN"Your withdraw is-->$%d\n\n",amount_withdraw);
                        amount=amount-amount_withdraw;
                    }
                    
                    printf(ANSI_BOLD"Press Enter if you want to go back-->"ANSI_RESET);
                    enter1=getch();
                    
                }
                else if(choice1==3){
                    cls;

                    printf(ANSI_CYAN);
                    printf("####################\n");
                    printf("|      CASH        |\n");
                    printf("####################\n\n");
                    printf(ANSI_RESET);

                    printf(ANSI_GREEN"Your amount in bank is-->$%d\n\n",amount);
                    
                    printf(ANSI_BOLD"Press Enter if you want to go back-->"ANSI_RESET);
                    enter1=getch();
                    

                }
                else if(choice1==4){
                    cls;
                    return 0;
                }
                else{
                    cls;    
                    printf(ANSI_RED"You have a wrong choice--UNDONE\n");
                    printf(ANSI_BOLD"Press Enter if you want to go back-->"ANSI_RESET);
                    enter1=getch();                
                    
                }
            }while(enter1==(char)13);
            cls;
            break;
        }
        else if(choice==2){
            cls;
            if(count>=3){
                printf(ANSI_RED"IT IS TOO MANY TRIES--SUSPICIOUS\n");
                printf("You can't try any more--BANNED\n"ANSI_RESET);
                pause;
                cls;
                return 0;
            }
            else{
            
                printf(ANSI_BOLD"Do you want to enter again-->"ANSI_RESET);
                enter=getch();
                count=count+1;
                printf("\n\n");
            }
        } 
    }while(enter==(char)13);
    cls;


    return 0;

}