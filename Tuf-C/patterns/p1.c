#include<stdio.h>
int main(){
	int steps;
	printf("Enter the number of steps that you want\n");
	scanf("%d", &steps);
	printf("You entered %d", steps);
	for(int i = 0; i < steps; i++){
		printf("\n");
		for(int j = 0; j < steps; j++){
			printf("* ");
		}
	}
	printf("\n");
	return 0;
}
