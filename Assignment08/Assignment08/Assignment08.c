/*=======================================================
Programmer: Nolan Wong
Email: wong623@purdue.edu
CNIT 105, Lab 07
Program Description: Triangle perimeter calculator
Academic Honesty:
I attest that this is my original work.
I have not used unauthorized source code, either modified or unmodified.
I have not given other fellow student(s) access to my program.
==========================================================*/

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

//globals
#define SIZE 20
#define Yuan 7.13


//function prototypes
void DisplayMyInfo(void);
float usd_to_yuan(float usd);

int main() {
	int id[SIZE], quantity[SIZE], input, counter=0;
	float usd[SIZE], yuan[SIZE], priceIn;
	DisplayMyInfo();
	//automatically ends when max index is reached
	while (counter < SIZE) {
		printf("\nEnter item ID (-5 to quit): ");
		scanf("%d", &input);
		//when input == -5, end loop
		if (input == -5) {
			break;
		}
		id[counter] = input;
		printf("Enter the price in USD (-5 to end): ");
		scanf("%f", &priceIn);
		if (priceIn == -5) {
			break;
		}
		usd[counter] = priceIn;
		printf("Enter the quantity: ");
		scanf("%d", &quantity[counter]);
		//convert USD to Yuan
		yuan[counter] = usd_to_yuan(usd[counter]);
		//counter is at end for accuracy later
		counter++;
	}
	printf("\nNumber of prices entered: %d\n\n", counter);
	
	//list all items entered
	printf("Prices entered:\nItem ID\tQuantity\tUSD\tYuan\n================================================\n");
	for (int x = 0; x < counter; x++) {
		printf("%d\t%d\t\t%.2f\t%.2f\n", id[x], quantity[x], usd[x], yuan[x]);
	}

	//Average in USD

	float sum_usd = 0;
	for(int x = 0; x < counter; x++) {
		sum_usd += usd[x];
	}
	printf("\nAverage in USD: %.2f\n", sum_usd / counter);

	//Average in Yuan

	float sum_yuan = 0;
	for(int x = 0; x < counter; x++) {
		sum_yuan += yuan[x];
	}
	printf("\nAverage in Yuan: %.2f\n", sum_yuan / counter);

	//print items with USD price of >$10
	printf("\nItems with USD price of >$10:\n================================================\n");
	for (int x = 0; x < counter; x++) {
		if (usd[x] > 10.0) {
			printf("ID:%d\tQuantity:%d\t\tUSD:%.2f\tYuan:%.2f\n", id[x], quantity[x], usd[x], yuan[x]);
		}
	}

	//print items with quantity of 5
	printf("\nItems with quantity of 5:\n================================================\n");
	for (int x = 0; x < counter; x++) {
		if (quantity[x] == 5) {
			printf("ID:%d\tQuantity:%d\t\tUSD:%.2f\tYuan:%.2f\n", id[x], quantity[x], usd[x], yuan[x]);
		}
	}

	return 0;
}

void DisplayMyInfo(void)
{
	//prints info box
	printf("******************************\n* Nolan Wong                 *\n* wong623@purdue.edu         *\n* CNIT105 in lab 07          *\n******************************\n\n");
}
float usd_to_yuan(float usd)
{
	//converts USD to Yuan
	return usd * Yuan;
}