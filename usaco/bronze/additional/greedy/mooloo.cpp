#include <bits/stdc++.h>
using namespace std;
#define setIO(name) freopen(name ".in", "r", stdin); freopen(name ".out", "w", stdout);
using ll = long long;


int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

    vector<ll> subs{};
    int N = 0, K = 0;
    cin >> N >> K;
    ll cost = 0ll; cost += K + 1;
    subs.resize(N);

    for(int i = 0; i < N; i++){
        cin >> subs[i];
    }
    for(int i = 1; i < N; i++){
        cost = min(cost + K + 1 , cost + subs[i] - subs[i - 1]);
    }

    cout << cost;
}
