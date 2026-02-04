#include <iostream>
using namespace std;

int stirling(int n, int k) {
    if (n == 0 && k == 0) {
        return 1;
    }
    else if ((n > 0 && k == 0) || (k > 0 && n == 0)) {
        return 0;
    }
    else if (0 < k && k < n) {
        return stirling(n - 1, k - 1) - (n - 1) * stirling(n - 1, k);
    }
}

bool test(int n) {
    int sum = 0;
    for (int k = 0; k < n; k++) {
        sum = sum + stirling(n, k);
        cout << sum << endl;
    }
    return sum == 0;
}

int main() {
    cout << test(30) << endl;
    cout << stirling(9873945, 98739453) << endl;
    return 0;
}
