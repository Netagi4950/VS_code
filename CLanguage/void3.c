#include <stdio.h>
void i(char n[90]){
    printf("hi %s\n",n); 
}
int main(){
    char k[90];
    printf("What is your name :");
    scanf("%20s",k);
    i(k);
    return 0;
}      