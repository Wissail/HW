#include <iostream>
#include <stdlib.h>
#include <time.h>

using namespace std;

//Задание 1 - hw 16 - w3()
//Задание 2 - hw 16 - w4()
//Задание 3 - hw 16 - w5()

//----Задание 4----
int w1(int num) {
    cout << num << " в кубе равно: " << num * num * num;
    return num * num * num;
}

int w2(int a, int b) {
    if (a > b) {
        cout << a << " > " << b << endl;
        return a;
    }
    else {
        cout << a << " < " << b << endl;
        return b;
    }
}

int w3(int num) {
    if (num >= 0) {
        return true;
    }
    else {
        return false;
    }
}

int main() {
    setlocale(LC_ALL, "ru");
}
