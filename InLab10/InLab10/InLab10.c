/*=======================================================
Programmer: Nolan Wong
Email: wong623@purdue.edu
CNIT 105, Lab 10
Program Description: Strings and Structures
Academic Honesty:
I attest that this is my original work.
I have not used unauthorized source code, either modified or unmodified.
I have not given other fellow student(s) access to my program.
==========================================================*/

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#define SIZE 7

//structure for low and high temperature, with string day and two int vals
typedef struct
{
	char day[10];
	int low_temp;
	int high_temp;
} LowHighTemp;

void DisplayMyInfo(void)
{
	//prints info box
	printf("******************************\n* Nolan Wong                 *\n* wong623@purdue.edu         *\n* CNIT105 in lab 10          *\n******************************\n\n");
}

int main(void)
{
	//declare array of structures
	LowHighTemp week[SIZE];
	int count = 0;
	char string[10];
	while (count < SIZE) {
		printf("Enter the day and high and low temperature limits, or end 0 0 to end: ");
		scanf(" %s %d %d", string, &week[count].high_temp, &week[count].low_temp);
		if (strcmp(week[count].day, "end") && week[count].high_temp == 0 && week[count].low_temp == 0) {
			break;
		}
		strcpy(week[count].day, string);
		count++;
	}
	//print out the results
	printf("\nNumber of days entered: %d\n\nDay\tLow\tHigh\n=======================================\n", count);
	for (int x = 0; x < count; x++) {
		printf("%s\t%d\t%d\n", week[x].day, week[x].low_temp, week[x].high_temp);
	}

	printf("\nAfter adding 5 to all low temps:\nDay\tLow\tHigh\n========================================\n");
	for (int x = 0; x < count; x++) {
		week[x].low_temp += 5;
		printf("%s\t%d\t%d\n", week[x].day, week[x].low_temp, week[x].high_temp);
	}

	return 0;
}