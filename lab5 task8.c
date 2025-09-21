#include <stdio.h> 
main() {
	
	char section, size, type;
	int price, coffee, finalBill;
	
	printf("Type A for Burger Hub \nType B for Ice Cream Parlour \nType C for Coffee Shop\n");
	scanf(" %c", &section);
	
	if( section == 'A' || section == 'B'  ) {
		printf("Your order will be handled by that section");
	} else if (section == 'C') {
		printf("Choose a coffee size Small(S) Medium(M) Large(L)\n");
		scanf(" %c", &size);
		if( size == 'S') {
			price = 150;
		} else if (size == 'M') {
			price = 200;
		} else {
			price = 300;
		}
		
		printf("how many coffees would you like to order?\n");
		scanf("%d", &coffee);
		
		if(coffee > 1) {
			printf("Check our combo offers\nBuy 2 Regular coffees for only 300\n");
		} 
			printf("Enter Coffee Type Regular(R) Cappuccino(C) Latte(L)\n"); 
			scanf(" %c", &type);
			
			if(coffee ==2 && type == 'R') {
				finalBill = 300;
			} else {
				
					finalBill = price * coffee;
			}
		
				printf("Your final bill for %d  %c is %d ", coffee, size, finalBill );
		} 
		
	
		
		
	
		
		return 0; 
	} 
	
	
