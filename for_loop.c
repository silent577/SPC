#include<stdio.h>
int main(){
    int n;
    printf("Enter the number you want count till: \n");
    scanf("%d", &n);
    printf("Here is the count till %d: \n", n);
    for(int i = 1; i<=n; i=i+1){
        printf("%d \n", i);
    }
    return 0;
}