#include <stdio.h>
int main(){
    printf("prints multiplication table of give number\n");
    int userInput;
    printf("enter the number: ");
    scanf("%d",&userInput);
    for(int i=1;i <=10;i++){
        printf("%d * %d = %d\n",userInput,i,i*userInput);
    }
    return 0;
}
