#include <iostream>
#include <stdlib.h>
#include <time.h>

using namespace std;

int w1() {
	const int SIZE = 10;
	int arr[SIZE] = {}, notZero = 0;
	for (int i = 0; i < SIZE; i++) {
		arr[i] = rand() % 5;
	}

	for (int i = 0; i < SIZE; i++) {
		if (arr[i] != 0) {
			arr[notZero] = arr[i];
			notZero++;
		}
	}

	for (int i = notZero; i < SIZE; i++) {
		arr[i] = -1;
	}

	for (int i = 0; i < SIZE; i++) {
		cout << arr[i] << " ";
	}

	return 0;
}

int w2() {
	const int SIZE1 = 5, SIZE2 = 10;
	int arr1[SIZE1] = {}, arr2[SIZE1] = {}, arr3[SIZE2] = {}, indexNow = 0;
	for (int i = 0; i < SIZE1; i++) {
		arr1[i] = rand() % 20 - 10;
	}
	for (int i = 0; i < SIZE1; i++) {
		arr2[i] = rand() % 20 - 10;
	}
	
	for (int i = 0; i < SIZE1; i++) {
		if (arr1[i] > 0) {
			arr3[indexNow] = arr1[i];
			indexNow++;
		}
	}

	for (int i = 0; i < SIZE1; i++) {
		if (arr2[i] > 0) {
			arr3[indexNow] = arr2[i];
			indexNow++;
		}
	}

	for (int i = 0; i < SIZE1; i++) {
		if (arr1[i] == 0) {
			arr3[indexNow] = arr1[i];
			indexNow++;
		}
	}

	for (int i = 0; i < SIZE1; i++) {
		if (arr2[i] == 0) {
			arr3[indexNow] = arr2[i];
			indexNow++;
		}
	}

	for (int i = 0; i < SIZE1; i++) {
		if (arr1[i] < 0) {
			arr3[indexNow] = arr1[i];
			indexNow++;
		}
	}

	for (int i = 0; i < SIZE1; i++) {
		if (arr2[i] < 0) {
			arr3[indexNow] = arr2[i];
			indexNow++;
		}
	}

	for (int i = 0; i < SIZE2; i++) {
		cout << arr3[i] << endl;
	}
	return 0;
}

int main() {
	setlocale(LC_ALL, "RU");
	srand(time(NULL));
	int w;
	cout << "Выберите задание (1-2): ";
	cin >> w;
	switch (w) {
	case 1: w1(); break;
	case 2: w2(); break;
	default: cout << "Нет такого задания";
}