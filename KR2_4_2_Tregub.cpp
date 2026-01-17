#include <iostream>
using namespace std;

int dt(int arr[], int n) { return n <= 0 ? INT_MAX : (n == 1 ? arr[0] : (arr[n - 1] < dt(arr, n - 1) ? arr[n - 1] : dt(arr, n - 1))); }
int main() {
    const int N = 10; // количество чисел в последовательности
    int arr[N];
    int g = 0;
    for (int c = 0; c < N; c++) {
        cin >> g;
        arr[c] = g;
    }
    cout << dt(arr, N);
}
