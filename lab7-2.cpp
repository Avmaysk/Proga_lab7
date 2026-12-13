// Задание 2. Ввести выпуск 2 станков за 3 смены (0..100). Найти сумму по каждому станку.
#include <iostream>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    const int MACHINES = 2;
    const int SHIFTS = 3;
    int production[MACHINES][SHIFTS];

    for (int i = 0; i < MACHINES; i++) {
        cout << "Станок " << i + 1 << ":" << endl;
        for (int j = 0; j < SHIFTS; j++) {
            cout << "  Смена " << j + 1 << " (0..100): ";
            cin >> production[i][j];

            while (production[i][j] < 0 || production[i][j] > 100) {
                cout << "  Ошибка! Введите число от 0 до 100: ";
                cin >> production[i][j];
            }
        }
    }

    cout << endl;
    for (int i = 0; i < MACHINES; i++) {
        int sum = 0;
        for (int j = 0; j < SHIFTS; j++) {
            sum += production[i][j];
        }
        cout << "Сумма деталей для станка " << i + 1 << ": " << sum << endl;
    }

    return 0;
}
