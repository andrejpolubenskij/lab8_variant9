// Задание 3. Самая длинная серия тихих часов.

#include <iostream>
using namespace std;

int longestQuiet(const int a[], int n) {
    int maxLen = 0;
    int curLen = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] < 10) {
            curLen++;
            if (curLen > maxLen) {
                maxLen = curLen;
            }
        }
        else {
            curLen = 0;
        }
    }
    return maxLen;
}

int main() {
    const int n = 5;
    int a[n];

    cout << "Введите заказы по 5 часам: ";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int quiet = longestQuiet(a, n);

    cout << "Максимальная серия тихих часов: " << quiet << endl;

    return 0;
}
