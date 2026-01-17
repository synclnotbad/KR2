#include <iostream>
#include <vector>
using namespace std;
int cnt(const vector<double>& v) {
    int k = 0;
    for (size_t i = 0; i < v.size() - 1; ++i) { if (v[i] * v[i + 1] < 0) { k++; } }
    return k;
}
void matr(const vector<vector<double >>& matrix, const char* name) {
    int r = matrix.size();
    if (r == 0) return;

    vector<int> counts(r);
    int max = -1;

    for (int i = 0; i < r; ++i) {
        counts[i] = cnt(matrix[i]);
        if (counts[i] > max) {
            max = counts[i];
        }
    }
    cout << "matrica" << ":" << name << endl;
    cout << "max num peremen znaka" << ":" << max << endl;
    cout << "kol-vo strok c takim num" << ":";
    for (int i = 0; i < r; ++i) {
        if (counts[i] == max) {
            cout << i + 1 << " ";
        }
    }
    cout << "\n" << endl;
}

int main() {
    vector < vector < double >> a(10, vector<double>(20));
    vector < vector < double >> b(20, vector<double>(20));
    matr(a, "A");
    matr(b, "B");
    return 0;
}