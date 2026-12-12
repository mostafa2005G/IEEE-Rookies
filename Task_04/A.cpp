#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;

    while (n--) {
        int x;
        cin >> x;

        int cnt = 0;

        for (int i = 1; i * i <= x; i++) {
            if (x % i == 0) {
                cnt++;

                if (i != x / i) {
                    cnt++;
                }
            }
        }

        cout << cnt << '\n';
    }

    return 0;
}
