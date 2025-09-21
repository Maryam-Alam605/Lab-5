#include <stdio.h>

int main() {
	int pin;
	int balance = 5000;
	int withdrawal;
	int amountLeft;
	
	printf("Welcome \nEnter your pin");
	scanf("%d", &pin);
	if(pin == 1234) {
		printf("Enter withdrawal amount");
		scanf("%d", &withdrawal );
		if(withdrawal > balance) {
			printf("You have insufficient balance"); 
		} else {
			amountLeft = balance - withdrawal;
			printf("Your available balance is %d", amountLeft); 
		}
	} else {
		printf("Your pin is invalid");
	}
	
	
	
}
