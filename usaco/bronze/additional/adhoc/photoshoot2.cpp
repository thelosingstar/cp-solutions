#include <bits/stdc++.h>
using namespace std;
#define setIO(name) freopen(name ".in", "r", stdin); freopen(name ".out", "w", stdout);
using ll = long long;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
    
    int N = 0 , steps = 0 , idx = 0; 
    cin >> N;
    vector<int> cur{} , des{};
    vector<bool> moved{};
    moved.resize(N+1 , false);
    for(int i = 0; i < N; i++){
        int temp;
        cin >> temp;
        cur.push_back(temp);
    }
    for(int i = 0; i < N; i++){
        int temp;
        cin >> temp;
        des.push_back(temp);
    }
    for(int j = 0; j < N; j++){
        while(idx < N && moved[cur[idx]]){idx ++;}

        if(cur[idx] == des[j]){
            idx++;
            continue;
        }
        else{
            steps++;
            moved[des[j]] = true;
        }
    }
    cout << steps;
}
