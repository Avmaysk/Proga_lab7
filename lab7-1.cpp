// Задание 1. Ввести число деталей за 5 смен (0..100). Найти количество смен с выпуском меньше 10.
#include <iostream>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    const int SHIFTS = 5;
    int parts[SHIFTS];
    int countLess10 = 0;

    for (int i = 0; i < SHIFTS; i++) {
        cout << "Введите число деталей за смену " << i + 1 << " (0..100): ";
        cin >> parts[i];

        while (parts[i] < 0 || parts[i] > 100) {
            cout << "Ошибка! Введите число от 0 до 100: ";
            cin >> parts[i];
        }

        if (parts[i] < 10) {
            countLess10++;
        }
    }

    cout << "Количество смен с выпуском меньше 10: " << countLess10 << endl;

    return 0;
}
