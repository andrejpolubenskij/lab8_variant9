// Задание 1. Внутренние часы с пиком заказов.

#include <iostream>
using namespace std;

int main() {
    const int n = 5;
    int a[n];

    cout << "Введите заказы по 5 часам: ";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += a[i];
    }
    double average = sum / 5.0;

    int count = 0;
    cout << "Часы с пиком (строго больше обоих соседей): ";
    for (int i = 1; i < n - 1; i++) {
        if (a[i] > a[i - 1] && a[i] > a[i + 1]) {
            cout << i << " ";
            count++;
        }
    }
    cout << endl;

    cout << "Количество таких часов: " << count << endl;
    cout << "Среднее число заказов: " << average << endl;

    return 0;
}
