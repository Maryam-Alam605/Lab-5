#include <stdio.h> 
int main() {
	
	int mark1, mark2, mark3;
	printf("Enter the marks of student1 ");
	scanf("%d", &mark1);
	printf("Enter the marks of student2 ");
	scanf("%d", &mark2);
	printf("Enter the marks of student3 ");
	scanf("%d", &mark3);
   
   
   (mark1 > mark2 && mark1 > mark3) ? 
    printf("student1 has highest marks") :
    	(mark2 > mark3 && mark2 > mark1 ) ?
    	  printf("student 2 has highest marks") :
    	  	printf("student 3 has highest marks");
	
	return 0;
}
