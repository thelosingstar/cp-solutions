#include <bits/stdc++.h>
using namespace std;
#define setIO(name) freopen(name ".in", "r", stdin); freopen(name ".out", "w", stdout);
using ll = long long;


int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
    setIO("revegetate");
    int N = 0 , M = 0;
    cin >> N >> M;
    
    vector<vector<int>> graph(N + 1);
    vector<int> pastures(N + 1, 0);
    vector<int> seeds{1 , 2 , 3 , 4} , temp = seeds , ans{};
                      
    for(int i = 0; i < M; i++){
        int num1 , num2;
        cin >> num1 >> num2;
        graph[num1].push_back(num2);
        graph[num2].push_back(num1);
    }

    for(int i = 1; i <= N; i++){
        seeds = temp;
        for(int j = 0; j < graph[i].size(); j++){
            if(find(seeds.begin() , seeds.end() ,pastures[graph[i][j]]) != seeds.end()){
                seeds.erase(remove(seeds.begin() , seeds.end() , pastures[graph[i][j]]) , seeds.end());
            }
        }
        pastures[i] = seeds[0];
        ans.push_back(seeds[0]);
    }
    for(int num = 0; num < ans.size(); num++){
        cout << ans[num];
    }
}
