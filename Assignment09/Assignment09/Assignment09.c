/*=======================================================
Programmer: Nolan Wong
Email: wong623@purdue.edu
CNIT 105, Assignment 10
Program Description: 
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
	char deviceCode[10];
	float devicePrice;
} deviceRecord;

void DisplayMyInfo(void)
{
	//prints info box
	printf("******************************\n* Nolan Wong                 *\n* wong623@purdue.edu         *\n* CNIT105 assignment 10      *\n******************************\n\n");
}

int main() {
	int counter=0, trueFalse=0, minIndex;
	float total = 0, search, tempint;
	char temp[10];
	//device list
	deviceRecord devices[SIZE];

	//loop until full
	for (counter;counter < SIZE;counter++) {
		//grabs stuff and ends when stop
		printf("Please enter device code (Enter 'STOP' to finish): ");
		scanf("%s", &temp);
		if (strcmp(temp, "STOP")==0) {
			break;
		}
		else {
			strcpy(devices[counter].deviceCode, temp);
		}
		printf("Please enter device price: $");
		scanf("%f", &devices[counter].devicePrice);
	}
	printf("\nNumber of entries: %d\nDevice Code\tDevice Price\n===================", counter);
	for (int i = 0; i < counter; i++) {
		printf("\n%s\t\t$%.2f", devices[i].deviceCode, devices[i].devicePrice);
	}
	for (int i = 0; i < counter; i++) {
		total += devices[i].devicePrice;
	}
	printf("\n\nAverage Price: $%.2f\n\n", (float) total / counter);
	printf("Enter min price to filter: $");
	scanf("%f", &search);
	//uses the search variable to filter the array and print out all devices over that price
	printf("Prices over $%.2f:\n====================\n", search);
	for (int i = 0; i < counter; i++) {
		if (devices[i].devicePrice > search) {
			printf("%s\t\t$%.2f\n", devices[i].deviceCode, devices[i].devicePrice);
		}
	}
	printf("\nEnter code to search for: ");
	scanf("%s", &temp);
	//searches for code in array, stores true/false in variable to determine if code was found
	for (int i = 0; i < counter; i++) {
		if (strcmp(devices[i].deviceCode, temp) == 0) {
			printf("%s\t\t$%.2f\n", devices[i].deviceCode, devices[i].devicePrice);
			trueFalse = 1;
		}
	}
	if (trueFalse == 0) {
		printf("Device not found.\n");
	}
	printf("\nArray content after discounting by 10%:\n========================\n");
	for (int i = 0; i < counter; i++) {
		devices[i].devicePrice *= 0.9;
		printf("%s\t\t$%.2f\n", devices[i].deviceCode, devices[i].devicePrice);
	}
	//uses selection sort to sort the array by price
	for (int index = 0; index < counter - 1; index++) {
		minIndex = index;
		//finds smallest number in array - sorted section
		for (int j = index + 1; j < counter;j++) {
			if (devices[j].devicePrice < devices[minIndex].devicePrice) {
				minIndex = j;
			}
		}
		//swap price
		tempint = devices[index].devicePrice;
		devices[index].devicePrice = devices[minIndex].devicePrice;
		devices[minIndex].devicePrice = tempint;
		//swap code
		strcpy(temp, devices[index].deviceCode);
		strcpy(devices[index].deviceCode, devices[minIndex].deviceCode);
		strcpy(devices[minIndex].deviceCode, temp);
	}
	//prints final sorted array
	printf("\nArray content after sorting by price:\n========================\n");
	for (int i = 0; i < counter; i++) {
		printf("%s\t\t$%.2f\n", devices[i].deviceCode, devices[i].devicePrice);
	}
	return 0;
}