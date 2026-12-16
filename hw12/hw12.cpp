#include <iostream>
#include <stdlib.h>
#include <time.h>

using namespace std;

int w1() {
	int complexity = 1, a = 0, b = 0, c = 0;
	cout << "Выберети сложность(1-3): "; cin >> complexity;
	for (int i = 0; i < complexity * 3; i++) {
		a = rand() % (complexity * 3) + 1; b = rand() % (complexity * 3) + 1;
		cout << a << " * " << b << " = "; cin >> c;
		if (a * b == c) {
			cout << "Верно V" << endl;
		}
		else {
			cout << "Не верно X" << endl;
			cout << a << " * " << b << " = " << a * b << endl;
		}
	}
	return 0;
}

int w2() {
    int n = 0;
    cout << "Введите высоту половины ромба: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        for (int j = 0; j < n - i; j++) {
            cout << " ";
        }
        for (int j = 0; j < 2 * i - 1; j++) {
            cout << "*";
        }
        cout << endl;
    }


    for (int i = n - 1; i >= 1; i--) {
        for (int j = 0; j < n - i; j++) {
            cout << " ";
        }
        for (int j = 0; j < 2 * i - 1; j++) {
            cout << "*";
        }
        cout << endl;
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
}