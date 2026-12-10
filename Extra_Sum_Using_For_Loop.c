#include <stdio.h>
int main(){
    int n;
    int sum =0;
    printf("till where do you want the sum: \n");
    scanf("%d", &n);
    for(int i =0; i<=n; i = i+1){
        sum+=i;
    }
    printf("The sum is : %d\n", sum);
    return 0;
}