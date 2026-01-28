#include<stdio.h>
int main(){
        int steps;
        printf("Enter the number of steps that you want\n");
        scanf("%d", &steps);
        printf("You entered %d", steps);
        for(int i = 1; i < steps + 2; i++){
                printf("\n");
                for(int j = 1; j < i; j++){
                        printf("%d ", j);
                }
        }
        printf("\n");
        return 0;
}
