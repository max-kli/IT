#include <iostream>
using namespace std;
int main() {
    int i = 1, n, s, mx = 0, cnt = 0;
    cin >> n;
    while (i <= n) {
        s = 0;
        for (int j = 1; j <= i; j++) {
            if (i % j == 0) {
                s += j;
            }
            if (s > mx) {
                mx = s;
                cnt = i;
            }
            // cout << "i: " << i << " j: " << j << " " << s << " " << mx << endl;
        }
        i++;
    }
    cout << cnt;
}
