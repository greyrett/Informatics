#include <iostream>
#include <set>
using namespace std;

void calculateKol(const set<int> a, int* out) {
    *out = 0;
    for (int i : a) {
        *out += 1;
    }
}

bool chooseFirst(int kolA, int kolB) {
    return kolA <= kolB;
}

int main() {
    int n;
    if (!(cin >> n) || n < 1 || n > 100) return 1;
    int* x = new int[n];
    int* y = new int[n];
    set<int> a{};
    set<int> b{};
    for (int i = 0; i < n; ++i) {
        if (!(cin >> x[i]) || x[i] < -100 || x[i] > 100) {
            delete[] x; delete[] y; return 1;
        }
        a.insert(x[i]);
    }
  
    for (int i = 0; i < n; ++i) {
        if (!(cin >> y[i]) || y[i] < -100 || y[i] > 100) {
            delete[] x; delete[] y; return 1;
        }
        b.insert(y[i]);
    }

    int kolA, kolB;
    calculateKol(a, &kolA);
    calculateKol(b, &kolB);
    bool firstIsA = chooseFirst(kolA, kolB);
    const set<int> first = firstIsA ? a : b;

    for (int i : first) cout << i << ' ';
    delete[] x;
    delete[] y;
    return 0;
}

