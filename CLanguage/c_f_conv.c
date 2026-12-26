#include <stdio.h>
int main(){
    int c,f;
    printf("Enter the celcious temp-->");
    scanf("%d",&c);
    if((c>=0) && (c<=100)){
        f=((c*9)/5)+32;
        printf("the value of %d *C is %d *F",c,f);
    }
    else{
        printf("Your input is not correct...");
    }

    return 0;
}