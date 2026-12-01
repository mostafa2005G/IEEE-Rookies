#include <bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
int t;cin>>t;
for (int i = 0; i < t; i++){

int n;cin>>n;
string s; cin>> s;
int arr[26] = {0};
int ans = 0;
for (int y = 0; y < n; y++)
{
int x = s[y] - 'A';

            if (arr[x] == 0) {
                ans += 2;
                arr[x] = 1;
            }
            else {
                ans += 1;
            }
        }

        cout << ans << '\n';


}
return 0 ;}