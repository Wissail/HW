#include <iostream>
#include <cctype>

using namespace std;
enum Season { WINTER, SPRING, SUMMER, AUTUMN };
enum Grade { A, B, C, D, F, INVALID };
enum Direction { UP, DOWN, LEFT, RIGHT };
enum OrderStatus { NEW, PAID, SHIPPED, DELIVERED, CANCELLED };
enum AccessLevel { GUEST, USER, MODERATOR, ADMIN };

int week() {
    int day;
    cout << "Введите номер дня недели(1-7): ";
    cin >> day;
    switch (day) {
    case 1: cout << "Понедельник\n"; break;
    case 2: cout << "Вторник\n"; break;
    case 3: cout << "Среда\n"; break;
    case 4: cout << "Четверг\n"; break;
    case 5: cout << "Пятница\n"; break;
    case 6: cout << "Суббота\n"; break;
    case 7: cout << "Воскресенье\n"; break;
    default: cout << "Некоректное значение\n"; break;
    }
    return 0;
}

int math() {
    char math;
    int a, b;
    cout << "Введите первое число: "; cin >> a;
    cout << "Введите второе число: "; cin >> b;
    cout << "Введите арефметическое действие(+,-,*,/): "; cin >> math;

    switch (math) {
    case '+': cout << a + b; break;
    case '-': cout << a - b; break;
    case '*': cout << a * b; break;
    case '/': if (a == 0 || b == 0) {
        cout << "На нуль делить нельзя";
    }
            else {
        cout << a / b;
    } break;
    default: cout << "Некоректное значение\n"; break;
    }
    return 0;
}

int allseason() {
    int season;
    cout << "Ведите число которое обозначает месяц(0-3): ";
    cin >> season;
    switch (static_cast<Season>(season)) {
    case WINTER: cout << "Зима, средняя температура -10°C\n"; break;
    case SPRING: cout << "Весна, средняя температура +15°C\n"; break;
    case SUMMER: cout << "Лето, средняя температура +25°C\n"; break;
    case AUTUMN: cout << "Осень, средняя температура + 8°C\n"; break;
    default: cout << "Ошибка: некорректный ввод! Введите число от 0 до 3\n"; break;
    }
    return 0;
}

int mark() {
    char marks;
    cout << "Введите оценку(A,B,C,D,F): ";
    cin >> marks;

    Grade gradeMark;
    switch (marks) {
    case 'A': case 'a': gradeMark = A; break;
    case 'B': case 'b': gradeMark = B; break;
    case 'C': case 'c': gradeMark = C; break;
    case 'D': case 'd': gradeMark = D; break;
    case 'F': case 'f': gradeMark = F; break;
    default:            gradeMark = INVALID; break;
    }

    switch (gradeMark) {
    case A: cout << "Отлично\n"; break;
    case B: cout << "Хорошо\n"; break;
    case C: cout << "Удовлетворительно\n"; break;
    case D: cout << "Слабо\n"; break;
    case F: cout << "Неудовлетворительно\n"; break;
    case INVALID: cout << "Некоректное значение\n"; break;
    }
    return 0;
}

int time() {
    int hour;
    cout << "Введите час(0-23): ";
    cin >> hour;
    switch (hour) {
    case 0: case 1: case 2: case 3: case 4: case 5:
        cout << "Ночь\n"; break;
    case 6: case 7: case 8: case 9: case 10: case 11:
        cout << "Утро\n"; break;
    case 12: case 13: case 14: case 15: case 16: case 17:
        cout << "День\n"; break;
    case 18: case 19: case 20: case 21: case 22: case 23:
        cout << "Вечер\n"; break;
    default: cout << "Некоректное значение\n"; break;
    }
    return 0;
}

int direction() {
    char dir;
    cout << "Введите направление(w-вверх, s-вниз, a-влево, d-вправо): ";
    cin >> dir;

    Direction move;
    switch (dir) {
    case 'w': case 'W': move = UP; break;
    case 's': case 'S': move = DOWN; break;
    case 'a': case 'A': move = LEFT; break;
    case 'd': case 'D': move = RIGHT; break;
    default: cout << "Некоректное значение\n"; return 0;
    }

    switch (move) {
    case UP:    cout << "(0,+1)\n"; break;
    case DOWN:  cout << "(0,-1)\n"; break;
    case LEFT:  cout << "(-1,0)\n"; break;
    case RIGHT: cout << "(+1,0)\n"; break;
    }
    return 0;
}

int roman() {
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
    return 0;
}

int orderstatus() {
    int status;
    cout << "Введите статус заказа(0-4): ";
    cin >> status;
    switch (static_cast<OrderStatus>(status)) {
    case NEW:       cout << "Заказ создан. Ожидается оплата.\n"; break;
    case PAID:      cout << "Оплачен. Готовится к отправке.\n"; break;
    case SHIPPED:   cout << "Отправлен. Ожидайте доставку.\n"; break;
    case DELIVERED: cout << "Доставлен. Спасибо за покупку!\n"; break;
    case CANCELLED: cout << "Отменён. Обратитесь в поддержку.\n"; break;
    default: cout << "Ошибка: некорректный ввод! Введите число от 0 до 4\n"; break;
    }
    return 0;
}

int svetofor() {
    char color;
    cout << "Введите цвет светофора(r,y,g): ";
    cin >> color;
    switch (tolower(static_cast<unsigned char>(color))) {
    case 'r': cout << "Стоп\n"; break;
    case 'y': cout << "Приготовиться\n"; break;
    case 'g': cout << "Можно ехать\n"; break;
    default: cout << "Некоректное значение\n"; break;
    }
    return 0;
}

int access() {
    int level;
    cout << "Введите уровень доступа(0-3): ";
    cin >> level;
    switch (static_cast<AccessLevel>(level)) {
    case GUEST:
        cout << "Гость: только просмотр\nПрава:\n- просматривать страницы\n"; break;
    case USER:
        cout << "Пользователь: просмотр и редактирование своих данных\nПрава:\n- просматривать страницы\n- редактировать свой профиль\n"; break;
    case MODERATOR:
        cout << "Модератор: удаление сообщений, блокировка\nПрава:\n- удалять сообщения\n- блокировать пользователей\n- просматривать жалобы\n"; break;
    case ADMIN:
        cout << "Администратор: полный доступ\nПрава:\n- управлять пользователями\n- изменять настройки\n- удалять любой контент\n"; break;
    default: cout << "Ошибка: некорректный ввод! Введите число от 0 до 3\n"; break;
    }
    return 0;
}

int convert() {
    double meters;
    char unit;
    cout << "Введите количество метров: "; cin >> meters;
    cout << "Введите единицу(m-мм, c-см, d-дм, k-км, i-дюймы, f-футы): "; cin >> unit;
    switch (unit) {
    case 'm': case 'M': cout << meters << "м = " << meters * 1000 << "мм\n";     break;
    case 'c': case 'C': cout << meters << "м = " << meters * 100 << "см\n";     break;
    case 'd': case 'D': cout << meters << "м = " << meters * 10 << "дм\n";     break;
    case 'k': case 'K': cout << meters << "м = " << meters / 1000 << "км\n";     break;
    case 'i': case 'I': cout << meters << "м = " << meters * 39.3701 << "дюймов\n"; break;
    case 'f': case 'F': cout << meters << "м = " << meters * 3.28084 << "футов\n";  break;
    default: cout << "Некоректное значение\n"; break;
    }
    return 0;
}

int main() {
    setlocale(LC_ALL, "RU");
    int action;
    cout << "Выберите действие\n1:День недели \n2:Кальулятор \n3:Сезоны года \n4:Оценки \n5:Время суток \n6:Направление \n7:Римские цифры \n8:Статус заказа \n9:Светофор \n10:Уровень доступа \n11:Перевод единиц \n0:Выход \nЗначение: ";
    cin >> action;
    switch (action) {
    case 1: week(); break;
    case 2: math(); break;
    case 3: allseason(); break;
    case 4: mark(); break;
    case 5: time(); break;
    case 6: direction(); break;
    case 7: roman(); break;
    case 8: orderstatus(); break;
    case 9: svetofor(); break;
    case 10: access(); break;
    case 11: convert(); break;
    case 0: return 0;
    default: cout << "Некоректное значение\n"; break;
    }
    return 0;
}