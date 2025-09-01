#include <stdio.h>
#include <stdlib.h>


int main(){
	int marks;

	printf("Enter your marks: ");
	scanf("%d", &marks);

	printf("\n");
	
	printf("Grade: ");

	if (marks >= 95 && marks <= 100){
		printf("O");	
	}
	else if (marks >= 90 && marks < 95){
		printf("A+");
	}
	else if (marks >= 80 && marks < 90){
		printf("A");
	}
	else if (marks >= 70 && marks < 80){
		printf("B+");
	}
	else if (marks >= 60 && marks < 70){
		printf("B");
	}
	else if (marks >= 50 && marks < 60){
		printf("C");
	}
	else if (marks >= 40 && marks < 50){
		printf("P");
	}
	else if (marks >= 0 && marks < 40) {
		printf("F");

	}
	else {
		printf("Invalid");
	}
	printf("\n");
	return 0;
}

