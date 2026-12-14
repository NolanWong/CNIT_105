#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

int selectSort(int arr[], int size) {
	int index, tempint, minIndex;
	//goes through the array and swaps the number at position index with the smallest number in the rest of the array
	for (index = 0; index < size - 1; index++) {
		minIndex = index;
		//finds smallest number in array - sorted section
		for (int j = index + 1; j < size;j++) {
			if (arr[j] < arr[minIndex]) {
				minIndex = j;
			}
		}
		//swap
		tempint = arr[index];
		arr[index] = arr[minIndex];
		arr[minIndex] = tempint;
	}
	//print complete array
	for (int i = 0; i < size; i++) {
		printf("%d ", arr[i]);
	}
	printf("\n");
	return arr;
}
int main() {
	int arr[10] = { 5, 2, 9, 1, 5, 6, 3, 7, 8, 4 };
	int size = sizeof(arr) / sizeof(arr[0]);
	selectSort(arr, size);

	//name stuff
	char name[20];
	printf("Enter your name: ");
	scanf("%[^\n]%c", &name);
	printf("Hello, %s!\n", name);

	return 0;
}