#include <bits/stdc++.h>
using namespace std;
#define setIO(name) freopen(name ".in", "r", stdin); freopen(name ".out", "w", stdout);
using ll = long long;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
    ll sum = 0;
    int test = 0;
    vector<ll> books{};
    cin >> test;

    for(int i = 0; i < test; i++){
        ll temp = 0;
        cin >> temp;
        books.push_back(temp);
        sum += temp;
    }
    sort(books.begin() , books.end());
    cout << max(sum , 2 * books[test - 1]);
}
