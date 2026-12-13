// Задание 4. Написать void addParts(int a[][3], int rows): увеличить выпуск каждой ячейки (0..100) на 4.
#include <iostream>

using namespace std;

void addParts(int a[][3], int rows) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < 3; j++) {
            a[i][j] += 4;
        }
    }
}

int main() {
    setlocale(LC_ALL, "Russian");

    const int ROWS = 2;
    int table[ROWS][3] = {
        { 10, 25, 40 },
        { 5, 60, 88 }
    };

    addParts(table, ROWS);

    cout << "Выпуск после увеличения на 4:" << endl;
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < 3; j++) {
            cout << table[i][j] << "\t";
        }
        cout << endl;
    }

    return 0;
}
