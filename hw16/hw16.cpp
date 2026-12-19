#include <iostream>
#include <utility>
#include <stdlib.h>
#include <iomanip>
#include <time.h>

using namespace std;

int dice(); 
int step(bool human);

//----Задание 1----
//Перевод из 10 СС в любую(2-36) СС
int w1(int num, int base) {

	if (num >= base)
		w1(num / base, base);

	int remainder = num % base;
	if (remainder < 10) {
		cout << (char)('0' + remainder);
	}
	else {
		cout << (char)('A' + (remainder - 10));
	}
	return 0;
}

//----Задание 2----
//Игра в кубики
int w2() {
    int hScore = 0, cScore = 0, who = rand() % 2;
    
    for (int i = 0; i < 6; i++) {
        if (who ==  1) {
            hScore += step(true);
            cScore += step(false);
            cout << "Ваш счёт: " << hScore << endl;
            cout << "Cчёт компьютера: " << cScore << endl;
        }
        else {
            cScore += step(false);
            hScore += step(true);
            cout << "Ваш счёт: " << hScore << endl;
            cout << "Cчёт компьютера: " << cScore << endl;
        }
    }

    if (hScore > cScore) {
        cout << "Вы выйграли" << endl;
    }
    else {
        cout << "Выйграл комьютер" << endl;
    }
    return 0;
}

//----Задание 3----
//Треугольник с задной длиной и шириной
void w3(int n, int k) {
    for (int i = 0; i < k; i++) {
        for (int j = 0; j < n; j++) {
            cout << "*";
        }
        cout << endl;
    }
}

int w4(int num) {
    for (int i = num - 1; i > 0 ; i--) {
        num *= i;
    }
    cout << num << endl;
    return 0;
}

int w5(int num) {
    if (num % 2 == 0) { cout << "Число " << num << " не являтся простым" << endl; return 0; }
    int d = 3;
    while (d * d <= num) {
        d += 2;
        if (num % d == 0) { cout << "Число " << num << " не являтся простым" << endl; return 0; }
    }
    cout << "Число " << num << " являтся простым" << endl; return 0;
}

int w6(int arr[], int size) {
    int max = 0, min = 0;
    for (int  i = 0; i < size; i++) {
        if (arr[max] < arr[i]) max = i;
        if (arr[min] > arr[i]) min = i;
    }
    cout << "Максимальное число " << arr[max] << " с индексом " << max << endl;
    cout << "Минимальное число " << arr[min] << " с индексом " << min << endl;
    return 0;
}

int w7(int arr[], int size) {
    for (int i = 0, j = size - 1; i < j; i++, j--) {
        swap(arr[i], arr[j]);
    }
    for (int i = 0; i < size; i++)  {
        cout << arr[i] << " ";
    }
    return 0;
}

int main()	{
	setlocale(LC_ALL, "RU");
    srand(time(NULL));
    const int SIZE = 10;
    int arr[SIZE] = {1,5,7,3,-4,6,0,12,6,10};
    w7(arr, SIZE);
}

int dice() {
    int randNum = rand() % 6 + 1;
    switch (randNum) {
    case 1:
        cout << "+-------+" << endl;
        cout << "|       |" << endl;
        cout << "|   o   |" << endl;
        cout << "|       |" << endl;
        cout << "+-------+" << endl;
        return 1;

    case 2:
        cout << "+-------+" << endl;
        cout << "| o     |" << endl;
        cout << "|       |" << endl;
        cout << "|     o |" << endl;
        cout << "+-------+" << endl;
        return 2;

    case 3:
        cout << "+-------+" << endl;
        cout << "| o     |" << endl;
        cout << "|   o   |" << endl;
        cout << "|     o |" << endl;
        cout << "+-------+" << endl;
        return 3;

    case 4:
        cout << "+-------+" << endl;
        cout << "| o   o |" << endl;
        cout << "|       |" << endl;
        cout << "| o   o |" << endl;
        cout << "+-------+" << endl;
        return 4;

    case 5:
        cout << "+-------+" << endl;
        cout << "| o   o |" << endl;
        cout << "|   o   |" << endl;
        cout << "| o   o |" << endl;
        cout << "+-------+" << endl;
        return 5;

    case 6:
        cout << "+-------+" << endl;
        cout << "| o   o |" << endl;
        cout << "| o   o |" << endl;
        cout << "| o   o |" << endl;
        cout << "+-------+" << endl;
        return 6;
    }
}

int step(bool human) {
    if (human) {
        cout << "\n Что-бы бросить кубик нажмите Enter" << endl;
        cin.get();
        return dice();
    }
    else {
        cout << "\n Компьютер кидает кубик" << endl;
        return  dice();
    }
}