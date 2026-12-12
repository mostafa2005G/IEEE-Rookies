
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while (t--) {
        long long n;
        cin >> n;

        long long a = -1, b = -1, c = -1;

        // Find a
        for (long long i = 2; i * i <= n; i++) {
            if (n % i == 0) {
                a = i;
                n /= i;
                break;
            }
        }

        // Find b
        if (a != -1) {
            for (long long i = a + 1; i * i <= n; i++) {
                if (n % i == 0) {
                    b = i;
                    c = n / i;
                    break;
                }
            }
        }

        // Check the answer
        if (a == -1 || b == -1 || c == a || c == b) {
            cout << "NO\n";
        }
        else {
            cout << "YES\n";
            cout << a << " " << b << " " << c << "\n";
        }
    }

    return 0;
}
