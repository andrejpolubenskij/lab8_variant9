// Задание 4. Баланс заказов.

#include <iostream>
using namespace std;

void balanceOrders(int a[][4], int rows) {
    for (int i = 0; i < rows; i++) {
        int minIdx = 0, maxIdx = 0;
        for (int j = 1; j < 4; j++) {
            if (a[i][j] < a[i][minIdx]) {
                minIdx = j;
            }
            if (a[i][j] > a[i][maxIdx]) {
                maxIdx = j;
            }
        }
        if (a[i][maxIdx] - a[i][minIdx] >= 10) {
            a[i][maxIdx] -= 5;
            a[i][minIdx] += 5;
        }
    }
}

int main() {
    const int rows = 4;
    int a[rows][4];

    cout << "Введите заказы " << rows << " касс за 4 часа: ";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < 4; j++) {
            cin >> a[i][j];
        }
    }

    balanceOrders(a, rows);

    cout << "После балансировки:" << endl;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < 4; j++) {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
