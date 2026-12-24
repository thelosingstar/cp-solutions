#include <bits/stdc++.h>
using namespace std;
#define setIO(name) freopen(name ".in", "r", stdin); freopen(name ".out", "w", stdout);
using ll = long long;


int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
    setIO("paint");
    int a , b , c , d;
    cin >> a >> b >> c >> d;

    int total = (b - a) + (d - c);
    int inter = max(min(b , d) - max(a , c) , 0);

    cout << total - inter;
}
