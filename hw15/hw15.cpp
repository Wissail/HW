#include <iostream>
#include <stdlib.h>
#include <iomanip>
#include <time.h>

using namespace std;

int w1() {
	const int SIZE = 100;
	int arr[SIZE], sum = 0, count = 0, maxI = 0;

	for (int i = 0; i < SIZE; i++) {
		arr[i] = rand() % 201 - 100;
		if (arr[i] > 0) sum += arr[i];
		if (arr[i] < 0) count++;
		if (arr[i] > arr[maxI]) maxI = i;
		cout << arr[i] << " ";
	}
	cout << endl;
	cout << "Сумма всех положительных чисел: " << sum << endl;
	cout << "Ко-ол всех отрицательных чисел: " << count << endl;
	cout << "Максимальное значение равно: " << arr[maxI] << " И его индекс равен: " << maxI << endl;
	return 0;
}

int w2() {
	const int SIZE = 10;
	int arr1[SIZE], arr2[SIZE], indent;
	
	cout << "Введите размер отступа: " << endl; cin >> indent;
	if (indent > SIZE) indent = indent % (SIZE - 1);

	for (int i = 0; i < SIZE; i++) {
		arr1[i] = rand() % 11;
		cout << arr1[i] << " ";
	}

	cout << endl;

	for (int i = 0; i < SIZE; i++) {
		if (i < indent) {
			arr2[i] = arr1[SIZE- (indent - i)];
		}
		else {
			arr2[i] = arr1[i - indent];
		}
	}
	for (int i = 0; i < SIZE; i++) {
		cout << arr2[i] << " ";
	}
	return 0;
}

int w3() {
	const int SIZE1 = 8, SIZE2 = 10;
	int arr1[SIZE1][SIZE2], arr2[SIZE1] = {0}, indexM = 0, countZero = 0;

	for (int i = 0; i < SIZE1; i++) {
		for (int j = 0; j < SIZE2; j++) {
			arr1[i][j] = rand() % 10;
			arr2[i] += arr1[i][j];
			if (arr1[i][j] == 0) countZero++;
			cout << arr1[i][j] << " ";
		}
		if (arr2[i] > arr2[indexM]) indexM = i;
		cout << " " << arr2[i] << endl;
	}
	
	cout << "Номер наибольшей строки равен: " << indexM + 1 << endl;
	cout << "Ко-ол нулей: " << countZero << endl;
	return 0;
}

int w4() {
	const int SIZE = 10;
	int arr1[SIZE][SIZE], arr2[SIZE][SIZE], sumMain = 0;

	for (int i = 0; i < SIZE; i++) {
		for (int j = 0; j < SIZE; j++) {
			arr1[i][j] = rand() % 10;
			if (arr1[i][j] == 0) {
			}
			cout << setw(3) << arr1[i][j];
		}
		cout << endl;
	}
	cout << endl;

	for ( int i = 0; i < SIZE; i++) {
		for (int j = 0; j < SIZE; j++) {
			if (i == j) { arr1[i][j] *= 2; sumMain += arr1[i][j]; }
			if (i + j == SIZE - 1) arr1[i][j] += 10;
			cout << setw(3) << arr1[i][j];
		}
		cout << endl;
	}
	cout << "Сумма чисел на основной диоганали ровна: " << sumMain << endl;
	return 0;
}

int main() {
	setlocale(LC_ALL, "RU");
	srand(time(NULL));
	int w;
	cout << "Выберите задание (1-4): ";
	cin >> w;
	switch (w) {
	case 1: w1(); break;
	case 2: w2(); break;
	case 3: w3(); break;
	case 4: w4(); break;
	default: cout << "Нет такого задания";
	}
}