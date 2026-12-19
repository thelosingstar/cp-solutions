#include <bits/stdc++.h>
using namespace std;
#define setIO(name) freopen(name ".in", "r", stdin); freopen(name ".out", "w", stdout);
using ll = long long;

int n = 0; 
string s;
array<int , 100005> next_one{};

bool can(int d);

int main(){
    setIO("socdist1");
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int nxt = 10000000 , ans = 0;
    cin >> n >> s;
    for(int i = n - 1; i >= 0; i--){
        if(s[i] == '1'){
            nxt = i;
        }
        next_one[i] = nxt;
    }

    int low = 1;
    int high = n - 1;
    while(low <= high){
        int mid = (low + high) / 2;
        if(can(mid)){
            ans = mid;
            low = mid + 1;
        }
        else{
            high = mid - 1;
        }
    }
    cout << ans << '\n';
}

bool can(int d){
    int placed = 0;
    int last = -100000000;
    for(int i = 0; i < n; i++){
        if(s[i] == '1'){
            if(i - last < d) return false;
            last = i;
        }else{
            if(i - last >= d && next_one[i] - i >= d){
                last = i;
                placed++;
            }
        }
    }
    return placed >= 2;
}
