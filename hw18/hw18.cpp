#include <iostream>
#include <stdlib.h>
#include <time.h>

using namespace std;

//Задание 1 - hw 16 - w6()
//Задание 2 - hw 16 - w7()

int w1(int arr[], int size) {
    int countSimple = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] % 2 == 0) { continue; }
        int d = 3;
        while (d * d <= arr[i]) {
            d += 2;
            if (arr[i] % d == 0) { continue; }
        }
        countSimple++;
    }
    cout << "Число простых чисел равно " << countSimple;
    return countSimple;
}

int main() {
	setlocale(LC_ALL, "RU");
    const int SIZE = 10;
    int arr[SIZE] = { 1,5,7,3,26,6,17,12,6,10 };
    w1(arr, SIZE);
}