#include <bits/stdc++.h>
using namespace std;
#define setIO(name) freopen(name ".in", "r", stdin); freopen(name ".out", "w", stdout);
using ll = long long;
#define pb push_back
#define all(x) (x).begin(), (x).end()

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    setIO("herding");
    vector<ll> pos(3);
    cin >> pos[0] >> pos[1] >> pos[2];
    sort(all(pos));

    ll l = (pos[1] - pos[0] - 1);
    ll r = (pos[2] - pos[1] - 1);
    if(l == 0 && r == 0){
        cout << 0;
    }
    else if(l == 1 || r == 1){
        cout << 1;
    }
    else{
        cout << 2;
    }cout << "\n" << max(l , r);
}
