#include <stdio.h>
int main(){
    int fterm;
    printf("enter the first term: \n");
    scanf("%d", &fterm);
    int sterm;
    printf("enter the second term: \n");
    scanf("%d", &sterm);
    int nexterm = 0;
    int i;
    for(int i = 1; i<=10; i = i+1){
        nexterm = fterm+sterm;
        printf("%d ", nexterm);

        fterm = sterm;
        sterm = nexterm;
    }
    return 0;
}