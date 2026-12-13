#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int queries = 0 , ques = 0; cin >> queries;
    long long k = 0LL , v = 0LL;

    unordered_map<long long , long long> values; 
    values.reserve(queries);
    
    for(int i = 0; i < queries; i++){
        cin >> ques;
        if(ques){
            cin >> k;
            cout << values[k] << "\n";
        }
        else{
            cin >> k >> v;
            values[k] = v;
        }
    }
}  
