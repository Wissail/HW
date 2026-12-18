#include <iostream>
#include <stdlib.h>
#include <iomanip>
#include <time.h>

using namespace std;

int w1() {
	const int SIZE1 = 3, SIZE2 = 4;
	int arr[SIZE1][SIZE2], countZero = 0;
	
	for (int i = 0; i < SIZE1; i++) {
		for (int j = 0; j < SIZE2; j++) {
			arr[i][j] = rand() % 5;
			if (arr[i][j] == 0) {
				countZero++;
			}
			cout << arr[i][j] << " ";
		}
		cout << endl;
	}
	cout << "Ко-ол равно: " << countZero << endl;
	return 0;
}

int w2() {
	int type = 0, randA, max = 0;
	cout << "Выберите тип заполнения матрицы(1-10): "; cin >> type;
	if (type < 1 || 10 < type){ cout << "Нет такого типа"; return 0; }
	const int SIZE = 11;
	int arr[SIZE][SIZE] = {0};
	for (int i = 0; i < SIZE; i++) {
		for (int j = 0; j < SIZE; j++) {
			randA = rand() % 101;
			switch (type) {
			case 1: if (i <= j) arr[i][j] = randA; break;
			case 2: if (i >= j) arr[i][j] = randA; break;
			case 3: if (i <= j && i + j <= SIZE - 1) arr[i][j] = randA; break;
			case 4: if (i >= j && i + j >= SIZE - 1) arr[i][j] = randA; break;
			case 5: if ((i <= j && i + j <= SIZE - 1) || (i >= j && i + j >= SIZE - 1)) arr[i][j] = randA; break;
			case 6: if ((i <= j && i + j >= SIZE - 1) || (i >= j && i + j <= SIZE - 1)) arr[i][j] = randA; break;
			case 7: if (i >= j && i + j <= SIZE - 1) arr[i][j] = randA; break;
			case 8: if (i <= j && i + j >= SIZE - 1) arr[i][j] = randA; break;
			case 9: if (i + j <= SIZE - 1) arr[i][j] = randA; break;
			case 10: if (i + j >= SIZE - 1) arr[i][j] = randA; break;
			}
			//Заполнять матрицу в местах которых мы не смортим смысла нет т.к. они не нужны 
			cout << setw(3) << arr[i][j];
			if (arr[i][j] > max) {
				max = arr[i][j];
			}
		}
		cout << endl;
	}
	cout << "Максимальное значение: " << max << endl;
	return 0;
}

int main() {
	setlocale(LC_ALL, "ru");
	srand(time(NULL));
	int w;
	cout << "Выберите задание (1-2): ";
	cin >> w;
	switch (w) {
	case 1: w1(); break;
	case 2: w2(); break;
	default: cout << "Нет такого задания";
	}
}