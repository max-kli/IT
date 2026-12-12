#include <iostream>
using namespace std;
int sumDiv(int i) {
    int s = 0;
    for (int j = 1; j <= i; j++) {
        if (i % j == 0) {
            s += j;
        }
    }
    return s;
}

int main() {
    int i = 1, n, mx = 0, sum = 0, cnt = 0;
    cin >> n;
    while (i <= n) {
        sum = sumDiv(i);
        // cout << "sum: " << sum << endl;
        if (sum > mx) {
            mx = sum;
            cnt = i;
        }
        i++;
        // cout << "i: " << i << " sum: " << sum << endl;
    }
    cout << cnt;
    return 0;
}