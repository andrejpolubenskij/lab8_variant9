// Задание 2. Заказы 4 касс за 4 часа.

#include <iostream>
using namespace std;

int main() {
    const int rows = 4, cols = 4;
    int a[rows][cols];

    cout << "Введите заказы 4 касс за 4 часа: ";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cin >> a[i][j];
        }
    }

    cout << "Среднее по кассам:" << endl;
    for (int i = 0; i < rows; i++) {
        int sum = 0;
        for (int j = 0; j < cols; j++) {
            sum += a[i][j];
        }
        cout << "Касса " << i + 1 << ": " << sum / 4.0 << endl;
    }

    int maxHourSum = -1;
    int maxHourIndex = 0;
    for (int j = 0; j < cols; j++) {
        int sum = 0;
        for (int i = 0; i < rows; i++) {
            sum += a[i][j];
        }
        if (sum > maxHourSum) {
            maxHourSum = sum;
            maxHourIndex = j;
        }
    }
    cout << "Самый загруженный час: " << maxHourIndex + 1 << " (сумма " << maxHourSum << ")" << endl;

    cout << "Кассы без нулевых часов: ";
    bool found = false;
    for (int i = 0; i < rows; i++) {
        bool allNonZero = true;
        for (int j = 0; j < cols; j++) {
            if (a[i][j] == 0) {
                allNonZero = false;
                break;
            }
        }
        if (allNonZero) {
            cout << i + 1 << " ";
            found = true;
        }
    }
    if (!found) {
        cout << "нет";
    }
    cout << endl;

    return 0;
}
