#include <iostream>
#include <string>
#include <cstdlib>

using namespace std;


void trafficLights() {
    int input;
    cout << "Введите наименование цвета(red:1, green:2, yellow:3): ";
    cin >> input;
    switch (input) {
    case 1: cout << "Стоп!\n"; break;
    case 2: cout << "Ехала!\n"; break;
    case 3: cout << "Приготовься! \n"; break;
    default: cout << "Некоректное значение\n"; break;
    }
}

void secretAgent() {
    string adm; int admp;
    cout << "Имя:\n";
    cin >> adm;
    cout << "пароль:\n";
    cin >> admp;
    if (adm == "admin" && admp == 1234) {
        cout << "Доступ разрешён\n";
    }
    else if (adm == "admin") {
        cout << "Неверный пароль\n";
    }
    else {
        cout << "Кто ты такой;\n";
    }
}

void calcMood() {
    int input;
    cout << "1 до 10 — «уровень дня»:";
    cin >> input;
    switch (input) {
    case 1: case 2: case 3: cout << "Держись, всё наладится\n"; break;
    case 4: case 5: case 6: cout << "Нормальный день\n"; break;
    case 7: case 8: case 9: case 10: cout << "Отличный день!\n"; break;
    default: cout << "Такого уровня не существует\n"; break;
    }
}

void caesarCipher() {
    char input;
    cout << "Введите букву для перевода в шифр цезаря(a, x, y, z,): ";
    cin >> input;
    switch (input) {
    case 'a': cout << "a станет d\n"; break;
    case 'x': cout << "x станет a\n"; break;
    case 'y': cout << "y станет b\n"; break;
    case 'z': cout << "z станет c\n"; break;
    default: cout << "Другого не дано\n"; break;
    }
}

void knb() {
    char input;
    cout << "Выберите камень(k), ножницы(n), бумага(b): ";
    cin >> input;
    switch (input) {
    case 'k': cout << "Ничья\n"; break;
    case 'n': cout << "Вы проиграли\n"; break;
    case 'b': cout << "Вы победили\n"; break;
    default: cout << "Другого не дано\n"; break;
    }
}

void elevator() {
    int floor, floorNow;
    cout << "Введите текущий этаж: ";
    cin >> floorNow;
    cout << "Введите нужный этаж: ";
    cin >> floor;

    if (floorNow >= 1 && floorNow <= 9 && floor >= 1 && floor <= 9) {
        if (floor < floorNow) {
            cout << "Едем вниз\n";
        }
        else if (floorNow < floor) {
            cout << "Едим вверх\n";
        }
        else {
            cout << "Вы уже здесь\n";
        }
    }
    else {
        cout << "Не верный этаж\n";
    }
}

void secretSign() {
    char ch;
    cout << "Введите символ: ";
    cin >> ch;
    if (ch >= '0' && ch <= '9') {
        cout << "Цифра\n";
    }
    else {
        switch (ch) {
        case '+': case '-': case '*': case '/':
            cout << "Оператор\n"; break;
        case '(': case ')': case '[': case ']': case '{': case '}':
            cout << "Скобка\n"; break;
        default: cout << "Неизвестный символ\n"; break;
        }
    }
}

void horse() {
    int x1, y1, x2, y2;
    cout << "Введите координаты (x1 y1 x2 y2): ";
    cin >> x1 >> y1 >> x2 >> y2;
    int dx = abs(x2 - x1);
    int dy = abs(y2 - y1);
    if ((dx == 2 && dy == 1) || (dx == 1 && dy == 2)) {
        cout << "Ход возможен\n";
    }
    else {
        cout << "Ход невозможен\n";
    }
}

void romanNum() {
    int num;
    cout << "Введите число(1-10): ";
    cin >> num;
    switch (num) {
    case 1:  cout << "I\n"; break;
    case 2:  cout << "II\n"; break;
    case 3:  cout << "III\n"; break;
    case 4:  cout << "IV\n"; break;
    case 5:  cout << "V\n"; break;
    case 6:  cout << "VI\n"; break;
    case 7:  cout << "VII\n"; break;
    case 8:  cout << "VIII\n"; break;
    case 9:  cout << "IX\n"; break;
    case 10: cout << "X\n"; break;
    default: cout << "Некоректное значение\n"; break;
    }
}

void luckyTicket() {
    int num;
    cout << "Введите 6-значное число: ";
    cin >> num;
    if (num < 100000 || num > 999999) {
        cout << "Некоректное значение\n";
        return;
    }
    int sum1 = num / 100000 + num / 10000 % 10 + num / 1000 % 10;
    int sum2 = num / 100 % 10 + num / 10 % 10 + num % 10;
    if ((sum1 % 2 == 0 && sum2 % 2 != 0) || (sum1 % 2 != 0 && sum2 % 2 == 0)) {
        cout << "Счастливый билет!\n";
    }
    else {
        cout << "Обычный билет\n";
    }
}

void give(int& rest, int nominal) {
    int count = rest / nominal;
    if (count > 0) {
        cout << nominal << "x" << count << " ";
        rest %= nominal;
    }
}

void atm() {
    int mode, amount;
    cout << "Введите режим(1-мин. купюр, 2-крупные, 3-мелкие) и сумму: ";
    cin >> mode >> amount;

    if (amount <= 0 || amount % 10 != 0) {
        cout << "Сумма должна быть положительной и кратной 10\n";
        return;
    }

    int rest = amount;
    switch (mode) {
    case 1:
        give(rest, 5000); give(rest, 2000); give(rest, 1000); give(rest, 500);
        give(rest, 200);  give(rest, 100);  give(rest, 50);   give(rest, 10);
        break;
    case 2:
        give(rest, 5000); give(rest, 1000); give(rest, 100);
        break;
    case 3:
        give(rest, 100); give(rest, 50); give(rest, 10);
        break;
    default: cout << "Некоректное значение\n"; return;
    }
    if (rest != 0) {
        cout << "\nСумму нельзя выдать в выбранном режиме\n";
    }
    else {
        cout << "\n";
    }
}

void passwordValidator() {
    string password;
    cout << "Введите пароль: ";
    cin >> password;

    bool hasUpper = false, hasDigit = false, hasSpecial = false, hasSpace = false;
    for (int i = 0; i < (int)password.length(); i++) {
        switch (password[i]) {
        case 'A': case 'B': case 'C': case 'D': case 'E': case 'F': case 'G':
        case 'H': case 'I': case 'J': case 'K': case 'L': case 'M': case 'N':
        case 'O': case 'P': case 'Q': case 'R': case 'S': case 'T': case 'U':
        case 'V': case 'W': case 'X': case 'Y': case 'Z':
            hasUpper = true; break;
        case '0': case '1': case '2': case '3': case '4':
        case '5': case '6': case '7': case '8': case '9':
            hasDigit = true; break;
        case '!': case '@': case '#': case '$': case '%': case '^': case '&': case '*':
            hasSpecial = true; break;
        case ' ':
            hasSpace = true; break;
        }
    }

    bool ok = true;
    if (password.length() < 8) { cout << "- Слишком короткий\n"; ok = false; }
    if (!hasUpper) { cout << "- Нет заглавной буквы\n"; ok = false; }
    if (!hasDigit) { cout << "- Нет цифры\n"; ok = false; }
    if (!hasSpecial) { cout << "- Нет спецсимвола\n"; ok = false; }
    if (hasSpace) { cout << "- Содержит пробел\n"; ok = false; }
    if (ok) { cout << "Пароль надёжный\n"; }
}

int main() {
    setlocale(LC_ALL, "RU");
    int action;
    cout << "Выберите действие\n1:Светофор \n2:Секретный агент \n3:Калькулятор настроения \n4:Шифр Цезаря \n5:Камень-ножницы-бумага \n6:Умный лифт \n7:Тайный знак \n8:Ход конём \n9:Римские цифры \n10:Счастливый билет \n11:Банкомат \n12:Валидатор пароля \n0:Выход \nЗначение: ";
    cin >> action;
    switch (action) {
    case 1: trafficLights(); break;
    case 2: secretAgent(); break;
    case 3: calcMood(); break;
    case 4: caesarCipher(); break;
    case 5: knb(); break;
    case 6: elevator(); break;
    case 7: secretSign(); break;
    case 8: horse(); break;
    case 9: romanNum(); break;
    case 10: luckyTicket(); break;
    case 11: atm(); break;
    case 12: passwordValidator(); break;
    case 0: return 0;
    default: cout << "Некоректное значение\n"; break;
    }
    return 0;
}