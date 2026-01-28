#include<stdio.h>
int main(){
        int steps;
        printf("Enter the number of steps that you want\n");
        scanf("%d", &steps);
        printf("You entered %d\n", steps);
	//-----------faces up----------------
	for(int i = 1; i < steps + 1; i++){
		for(int k = steps - i; k > 0; k--){
			printf("-");
		}
		//----------pattern printed by---------------
		int j = 2 * (i - 1) + 1;
		do{
			printf("*");
			j -= 1;
		}while(j > 0);
		//----------end---------------
		for(int z = steps - i; z > 0; z--){
			printf("-");
		}	
		printf("\n");
	}	
	//----------faces down-----------------
	for(int i = steps; i > 0; i--){
                for(int k = steps - i; k > 0; k--){
                        printf("-");
                }
                //----------pattern printed by---------------
                int j = 2 * (i - 1) + 1;
                do{
                        printf("*");
                        j -= 1;
                }while(j > 0);
                //----------end---------------
                for(int z = steps - i; z > 0; z--){
                        printf("-");
                }
                printf("\n");
        }
        return 0;
}

