/*=======================================================
Programmer: Nolan Wong
Email: wong623@purdue.edu
CNIT 105, Lab 09
Program Description: Student info stuff and 1d array showcase
Academic Honesty:
I attest that this is my original work.
I have not used unauthorized source code, either modified or unmodified.
I have not given other fellow student(s) access to my program.
==========================================================*/

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void DisplayMyInfo(void)
{
	//prints info box
	printf("******************************\n* Nolan Wong                 *\n* wong623@purdue.edu         *\n* CNIT105 in lab 09          *\n******************************\n\n");
}
void displayArrays(int arr1[], float arr2[], int arr3[], int size)
{
	//prints array
	for (int i = 0; i < size; i++)
	{
		printf("%d ", arr1[i]);
		printf("\t%.2f ", arr2[i]);
		printf("\t%d ", arr3[i]);
		printf("\n");
	}
}
int main() {
	//declares arrays
	int id[5] = { 1000, 1001, 1002, 1003, 1004};
	float gpa[5] = { 3.2, 3.5, 3.0, 2.8, 1.77 };
	int numC[5] = { 2, 4, 5, 3, 1};
	int searchID;
	float searchGPA;
	//calls functions
	DisplayMyInfo();
	printf("ID\tGPA\tNumber of Courses\n=================================\n");
	displayArrays(id, gpa, numC, 5);
	printf("\nStudents taking three courses:\n");
	//searches linearly for the student taking three courses
	for (int i = 0; i < 5; i++) {
		if (numC[i] == 3)
		{
			printf("ID: %d\tGPA: %.2f\tNumber of courses: 3\n", id[i], gpa[i]);
		}
	}
	printf("\nSearch for valid student ID - Enter the ID you want to search for: ");
	scanf("%d", &searchID);
	//searches linearly for the student with the inputted ID
	for (int i = 0; i < 5; i++) {
		if (id[i] == searchID)
		{
			printf("Students with ID %d\n", searchID);
			printf("ID: %d\tGPA: %.2f\tNumber of courses: %d\n", id[i], gpa[i], numC[i]);
		}
	}
	printf("Search for valid students with GPA > than user input - Enter the GPA: ");
	scanf("%f", &searchGPA);
	//searches linearly for students with GPA greater than the inputted value
	printf("Students with GPA greater than %.2f\n", searchGPA);
	for (int i = 0; i < 5; i++) {
		if (gpa[i] > searchGPA)
		{
			printf("ID: %d\tGPA: %.2f\tNumber of courses: %d\n", id[i], gpa[i], numC[i]);
		}
	}
	return 0;
}