#include <stdio.h>
int main() {
    int attendance; 
    printf("Enter attendance percentage");
    scanf("%d", &attendance);
    char passMid, fees;
    
    
    if(attendance > 75) {
    	
    	printf("Have you passed mid? (P = pass F = fail)\n ");
    	scanf(" %c", &passMid);
    	
    	if(passMid == 'P') {
    		
    		printf("Have you paid the fees?\n ") ;
    		scanf(" %c", &fees);
    		
    		if(fees == 'Y') {
    			
    			printf("You can sit in the exam");
    			
			}else {
				printf("you need to pay fees in order to sit in the exam");
			}
    		
		} else {
			printf("You cant sit in exam unless you pass the mid exam");
		}
    	
	} else {
		printf("You need above 75%% to sit in the exam");
	}

    return 0;
}

