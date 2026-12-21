#include <bits/stdc++.h>
using namespace std;
#define setIO(name) freopen(name ".in", "r", stdin); freopen(name ".out", "w", stdout);
using ll = long long;


int main(){
    setIO("outofplace");
    ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
    int N = 0 , swaps = 0;
    cin >> N;

    vector<ll> lineup{}, clean{};

    for(int i = 0; i < N; i ++){
        ll temp = 0LL;
        cin >> temp;
        lineup.push_back(temp);
    }

    clean = lineup;
    sort(clean.begin() , clean.end());
    for(int i = 0; i < N; i++){
        if(clean[i] != lineup[i]){
            swaps++;
        }
    }
    cout << max(0 , swaps - 1);
}
