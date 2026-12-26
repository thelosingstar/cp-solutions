	#include <bits/stdc++.h>
using namespace std;
#define setIO(name) freopen(name ".in", "r", stdin); freopen(name ".out", "w", stdout);
using ll = long long;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

    int test = 0 , a = 0 , b = 0 , c = 0;
    cin >> test;
    for(int i = 0; i < test; i++){
        cin >> a >> b >> c;
        int ans_a = max(0 , max(b , c) - a + 1);
        int ans_b = max(0 , max(a , c) - b + 1);
        int ans_c = max(0 , max(b , a) - c + 1);

        cout << ans_a << " " << ans_b << " " << ans_c << "\n";
    }
}
