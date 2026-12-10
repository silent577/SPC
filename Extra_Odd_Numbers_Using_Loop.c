#include <stdio.h>
int main(){
    int n;
    printf("till where do you want the odd numbers: \n");
    scanf("%d", &n);
    int i=0;
    for(int i = 1; i<=n; i = i+1){
        if(i%2 != 0){
        printf("%d\n", i);
        }
    }
    return 0;
}