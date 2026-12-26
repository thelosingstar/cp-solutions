#include <bits/stdc++.h>
using namespace std;
#define setIO(name) freopen(name ".in", "r", stdin); freopen(name ".out", "w", stdout);
using ll = long long;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
    setIO("sleepy.in");
    int test = 0 , ans = 0;
    cin >> test;
    vector<int> cows{} , sorted{};
    cows.reserve(test);

    for(int i = 0; i < test; i++){
        int temp = 0;
        cin >> temp;
        cows.push_back(temp);
    }
    sorted = cows;
    for(int i = 0; i < test; i++){
        sorted = cows;
        sort(sorted.begin() + i , sorted.end());
        if(cows == sorted){
            ans = i;
            break;
        }
    }
    cout << ans;
}
