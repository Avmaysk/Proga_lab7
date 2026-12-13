// Задание 3. Написать int maxParts(const int a[], int n): вернуть максимальный выпуск (0..100).
#include <iostream>

using namespace std;

int maxParts(const int a[], int n) {
    if (n <= 0) {
        return -1;
    }
    int maxVal = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] > maxVal) {
            maxVal = a[i];
        }
    }
    return maxVal;
}

int main() {
    setlocale(LC_ALL, "Russian");

    const int N = 5;
    int parts[N] = { 45, 82, 19, 96, 60 };

    cout << "Выпуск по сменам: ";
    for (int i = 0; i < N; i++) {
        cout << parts[i] << " ";
    }
    cout << endl;

    cout << "Максимальный выпуск: " << maxParts(parts, N) << endl;

    return 0;
}
