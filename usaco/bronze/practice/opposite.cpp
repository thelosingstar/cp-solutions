#include <bits/stdc++.h>
using namespace std;
#define setIO(name) freopen(name ".in", "r", stdin); freopen(name ".out", "w", stdout);
using ll = long long;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
    int test = 0 , ans = -1;
    cin >> test;
    for(int i = 0; i < test; i++){
        ans = -1;
        int a = 0 , b = 0 , c = 0;
        cin >> a >> b >> c;
        int n = abs(a - b) * 2;
        if(max({a , b , c}) > n){
            cout << ans << "\n";
        }
        else{
            int ans = c <= n / 2 ? (c + n / 2) : (c - n / 2);
            cout << ans << "\n"; 
        }
    }
    
}
