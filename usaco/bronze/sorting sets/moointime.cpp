#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long test = 0LL , ans = 0LL, distinct = 0LL , temp = 0;
    cin >> test;
    vector<long long> freqL(test + 1) , freqR(test + 1) , v{};
    for(long long i = 0LL; i < test; i++){
        cin >> temp;
        v.push_back(temp);
        freqR[v[i]]++;
    }

    for(long long i = 0LL; i < v.size(); i++){
        freqR[v[i]]--;
        if(freqR[v[i]] == 1){
            ans += distinct - (freqL[v[i]] > 0);
        }
        freqL[v[i]]++;
        if(freqL[v[i]] == 1){
            distinct++;
        }
    }

    cout << ans;
}

