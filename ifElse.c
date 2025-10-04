#include <stdio.h>

int main() {
	float mark1, mark2, mark3;
	float total, average;
	char grade;

	printf("Enter marks for Subject 1: ");
	scanf("%f", &mark1);

	printf("Enter marks for Subject 2: ");
	scanf("%f", &mark2);

	printf("Enter marks for Subject 3: ");
	scanf("%f", &mark3);


	total = mark1 + mark2 + mark3;
	average = total / 3;


	if (average >= 90)
		grade = 'A';
	else if (average >= 80)
		grade = 'B';
	else if (average >= 70)
		grade = 'C';
	else if (average >= 60)
		grade = 'D';
	else if (average >= 50)
		grade = 'E';
	else
		grade = 'F';


	printf("\nTotal Marks = %.2f\n", total);
	printf("Average Marks = %.2f\n", average);
	printf("Grade = %c\n", grade);

	return 0;
}