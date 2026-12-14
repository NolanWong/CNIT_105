/*=======================================================
Programmer: Nolan Wong
Email: wong623@purdue.edu
CNIT 105, Assignment 10
Program Description: read/write demo
Academic Honesty:
I attest that this is my original work.
I have not used unauthorized source code, either modified or unmodified.
I have not given other fellow student(s) access to my program.
==========================================================*/

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

//globals
#define SIZE 20

//struct
typedef struct
{
	char fName[15], lName[15];
	float gpa;
} record;

void DisplayMyInfo(void)
{
	//prints info box
	printf("******************************\n* Nolan Wong                 *\n* wong623@purdue.edu         *\n* CNIT105 assignment 10      *\n******************************\n\n");
}

//func proto
void display_array(record[], int);

int main() {
	record studentList[SIZE];

	//file pointer
	FILE* list = fopen("students.txt", "r");
	//check if file opened
	if (list == NULL) {
		printf("Error opening file.\n");
		return 1;
	}
	//read file into array
	int counter = 0;
	while (counter<SIZE&&!feof(list)) {
		fscanf(list, "%s %s %f", studentList[counter].fName, studentList[counter].lName, &studentList[counter].gpa);
		counter++;

	}
	fclose(list);
	printf("Number of records read: %d\n\n", counter);
	display_array(studentList, counter);
	
	//disp min gpa
	float minGPA = studentList[0].gpa;
	for (int i = 1; i < counter; i++) {
		if (studentList[i].gpa < minGPA) {
			minGPA = studentList[i].gpa;
		}
	}
	printf("\nMinimum GPA: %.2f\n", minGPA);
	//prints students with min gpa
	printf("\nStudents with minimum GPA:\n");
	for (int i = 0; i < counter; i++) {
		if (studentList[i].gpa == minGPA) {
			printf("%s %s\n", studentList[i].fName, studentList[i].lName);
		}
	}

	//disp max gpa
	float maxGPA = studentList[0].gpa;
	for (int i = 1; i < counter; i++) {
		if (studentList[i].gpa > maxGPA) {
			maxGPA = studentList[i].gpa;
		}
	}
	printf("\nMaximum GPA: %.2f\n", maxGPA);
	//prints all students with max gpa
	printf("\nStudents with maximum GPA:\n");
	for (int i = 0; i < counter; i++) {
		if (studentList[i].gpa == maxGPA) {
			printf("%s %s\n", studentList[i].fName, studentList[i].lName);
		}
	}

	//finds average gpa
	float sumGPA = 0;
	for (int i = 0; i < counter; i++) {
		sumGPA += studentList[i].gpa;
	}
	float averageGPA = sumGPA / counter;
	printf("\nAverage GPA: %.2f\n", averageGPA);
	//prints all with below average gpa
	printf("\nStudents with below average GPA:\n");
	for (int i = 0; i < counter; i++) {
		if (studentList[i].gpa < averageGPA) {
			printf("%s %s\n", studentList[i].fName, studentList[i].lName);
		}
	}
}

void display_array(record array[SIZE], int counter) {
	printf("First\tLast\tGPA\n=========================\n");
	for (int i = 0; i < counter; i++) {
		printf("%s\t%s\t%.2f\n", array[i].fName, array[i].lName, array[i].gpa);
	}
}