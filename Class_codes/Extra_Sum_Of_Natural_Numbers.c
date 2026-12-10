#include <stdio.h>
int main(){
    int num;
    printf("Enter a number you want sum till: \n");
    scanf("%d", &num);
    int sum  = 0;
    for(int i; i<=num; i = i+1){
        sum = sum + i;
    }
    printf("The sum is: %d \n", sum);
    return 0;
}