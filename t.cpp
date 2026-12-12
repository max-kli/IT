#include <chrono>
#include <iostream>
using namespace std;
using namespace chrono;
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
    auto start = high_resolution_clock::now();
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
    cout << cnt << endl;

    auto end = high_resolution_clock::now();
    auto duration = duration_cast<milliseconds>(end - start);
    cout << "time: " << duration.count() << " ms" << endl;

    system("pause");

    return 0;
}