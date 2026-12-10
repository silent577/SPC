#include <stdio.h>
int main(){
    int n;
    printf("which number do you want the table of: \n");
    scanf("%d", &n);
    for(int i = 1; i<=10; i = i+1){
        printf("%d\n", n*i);
    }
    return 0;
}