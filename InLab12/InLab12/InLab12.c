/*=======================================================
Programmer: Nolan Wong
Email: wong623@purdue.edu
CNIT 105, Lab 12
Program Description: Pointers, arrays ,  and functions demo
Academic Honesty:
I attest that this is my original work.
I have not used unauthorized source code, either modified or unmodified.
I have not given other fellow student(s) access to my program.
==========================================================*/

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include<stdlib.h>

void DisplayMyInfo(void)
{
	//prints info box
	printf("******************************\n* Nolan Wong                 *\n* wong623@purdue.edu         *\n* CNIT105 in lab 10          *\n******************************\n\n");
}

void displayArray(int arr[], int size) {
	for (int i = 0; i < size; i++) {
		printf("%d ", arr[i]);
	}
	printf("\n");
}

int findMin(int arr[], int size) {
	int min = arr[0];
	for (int i = 1; i < size; i++) {
		//if number in array is less than arr[0], set min to that number, proceed with new number and check if any other numbers are less than that number, if not return min
		if (arr[i] < min) {
			min = arr[i];
		}
	}
	return min;
}

int* midpointArray(int arr[], int size) {
	//malloc makes new array owith size-1 elements
	int* midArr = malloc((size-1) * sizeof(int));
	for (int i = 0; i < size-1; i++) {
		//sets new array to be average of two adjacent elements in original, starting from arr[0]
		midArr[i] = (arr[i] + arr[i+1]) / 2;
	}
	return midArr;
}

int main() {
	int index = 0;
	//makes file pointer
	FILE* fPtr = fopen("numbers.txt", "r");
	//checks if file opened correctly
	if (fPtr == NULL) {
		printf("Error opening file.\n");
		return 1;
	}

	DisplayMyInfo();

	//puts nums into array
	int numsArr[6];
	while (!feof(fPtr)) {
		fscanf(fPtr, "%d", &numsArr[index]);
		index++;
	}
	fclose(fPtr);

	//Disp array
	printf("The numbers in the array are:\n");
	displayArray(numsArr, 6);

	//min number in array
	printf("\nThe minimum number in the array is: %d\n\n", findMin(numsArr, 6));
	int* newArr = midpointArray(numsArr, 6);

	//Disp array and midpointArray
	printf("The original array is:\n");
	displayArray(numsArr, 6);
	printf("The numbers in the new array with numbers of averages in the array are:\n");
	displayArray(newArr, 5);
	free(newArr);
}