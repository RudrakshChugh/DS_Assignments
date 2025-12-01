//Upper triangular Matrix
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int size = n * (n + 1) / 2;
    int A[size];

    for (int i = 0; i < size; i++) A[i] = 0;

    for (int i = 1; i <= n; i++) {
        for (int j = i; j <= n; j++) {
            int idx = (i - 1) * n - ((i - 2) * (i - 1)) / 2 + (j - i);
            cin >> A[idx];
        }
    }

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            if (i <= j) {
                int idx = (i - 1) * n - ((i - 2) * (i - 1)) / 2 + (j - i);
                cout << A[idx] << " ";
            } else {
                cout << "0 ";
            }
        }
        cout << endl;
    }
}
