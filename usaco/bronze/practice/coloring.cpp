#include <bits/stdc++.h>
using namespace std;
#define setIO(name) freopen(name ".in", "r", stdin); freopen(name ".out", "w", stdout);
using ll = long long;

void solve();

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
    int test = 0;
    string pal = "\0";
    cin >> test;
    for(int i = 0; i < test; i++){
        int k = 0 , n = 0 , pairs = 0 , odds = 0 , ans = 0;
        cin >> n >> k >> pal;

        array<int , 26> length{};
        for(char x : pal){length[x - 'a']++;}
        for(int i = 0; i < length.size(); i++){
            pairs += (length[i] / 2);
            odds += (length[i] % 2);
        }
        ans = 2 * (pairs / k);
        odds += 2 * (pairs % k);
        ans += (odds >= k);
        cout << ans << endl;
    }
}

