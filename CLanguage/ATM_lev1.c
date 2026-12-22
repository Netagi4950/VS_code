#include <stdio.h>
#include <stdlib.h>
#include <conio.h>

#define cls system("cls");
#define pause system("pause");

int main (){
    cls;
    int pin=0,choice=0,choice1=0;
    int amount_deposit=0,amount_withdrow=0,amount=100;
    char enter,enter1;
    do{
        cls;
        printf("####################\n");
        printf("|        ATM       |\n");
        printf("####################\n\n");

        printf("Enter your pin-->");
        scanf("%d",&pin);
        printf("\n\n");

        if(pin==1234050){
            printf("You have a correct pin--DONE\n");
            choice=1;
            pause;
        }
        else{
            printf("Your pin is not correct--UNDONE\n");
            choice=2;
            pause;
          
        }
        
        if (choice==1){
            do{
                cls;
                printf("####################\n");
                printf("|CASH DEPOSIT-->1  |\n");
                printf("|CASH WITHDROW-->2 |\n");
                printf("|CASH LIST-->3     |\n");
                printf("####################\n\n");

                printf("Enter your choice-->");
                scanf("%d",&choice1);

                if (choice1==1){
                    cls;
                    printf("####################\n");
                    printf("|   CASH DEPOSIT   |\n");
                    printf("####################\n\n");
                    
                    printf("Enter the amount you want to  deposit-->");
                    scanf ("%d",&amount_deposit);
                    
                    cls;
                    printf("Your transtion is sucessful--DONE\n\n");
                    printf("Your deposit is-->%d\n",amount_deposit);
                    break;
                }
                else if(choice1==2){
                    cls;
                    printf("####################\n");
                    printf("|   CASH WITHDROW  |\n");
                    printf("####################\n\n");

                    printf("Enter the amount you want to withdrow-->");
                    scanf("%d",&amount_withdrow);

                    cls;
                    printf("Your transtion is sucessful--Done\n\n");
                    printf("Your  Withdrow is-->%d",amount_withdrow);
                    break;
                }
                else if(choice1==3){
                    cls;
                    printf("####################\n");
                    printf("|      CASH        |\n");
                    printf("####################\n\n");
                    
                    amount=amount+amount_deposit;
                    amount=amount-amount_withdrow;
                    printf("You amount in bank is-->$%d",amount);
                    break;

                }
                else{
                    cls;
                    printf("You have wrong choice--UNDONE\n");
                    printf("Press Enter if you want goback-->");
                    enter1=getch();                
                    //break;
                }
            }while(enter1==(char)13);
            break;
        }
        else if(choice==2){
            cls;
            printf("Do you want to enter again-->");
            enter=getch();
            printf("\n\n");
        } 
    }while(enter==(char)13);



    return 0;

}