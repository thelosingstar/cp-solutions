#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    freopen("whereami.in","r",stdin);
    freopen("whereami.out","w",stdout);

    int farms = 0 , index = 0;
    bool is_found = false;
    string temp , N;
    cin >> farms;

    unordered_set<string> rem{};
    vector<string> seq{};


    cin >> temp;
    seq.push_back(temp);


    for(int len = 1; len <= farms; len++){
        rem.clear();
        is_found = false;
        for(int j = 0; j <= farms - len; j++){
            N = "";
            for(int k = 0; k < len; k++){
                N += seq[0][k + j];
            }
            if(rem.contains(N)){
                is_found = true;
                break;
            }
            else{
                rem.insert(N);
                continue;
            }
        }
        if(!is_found){
            index = len;
            break;
        }
    }
    cout << index << "\n";
}  
