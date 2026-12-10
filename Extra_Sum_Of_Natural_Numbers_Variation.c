#include<stdio.h>
int main(){
    int n;
    printf("Enter the number till which you want to find sum of: \n");
    scanf("%d", &n);
    int sum = 0;
    for(int i = 0; i<=n; i=i+1){
        sum = sum + i;
    }
    printf("The sum is : %d \n", sum);
    return 0;
}