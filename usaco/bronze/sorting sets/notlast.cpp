#include <bits/stdc++.h>
using namespace std;
int main(){
    freopen("notlast.in", "r", stdin);
    freopen("notlast.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    unordered_map<string , int> cow{};
    cow["Bessie"] = 0;  cow["Maggie"] = 0; cow["Elsie"] = 0; cow["Gertie"] = 0; cow["Daisy"] = 0; cow["Annabelle"] = 0; cow["Henrietta"] = 0; 
    int test = 0 , milk = 0; cin >> test;
    string name;
    for(int i = 0; i < test; i++){
        cin >> name >> milk;
        cow[name] += milk;
    }
    vector<pair<string , int>> mlog(cow.begin(), cow.end());
    sort(mlog.begin(), mlog.end() , [](const auto& a , const auto& b){
        return a.second < b.second;
    });
    int first_no = mlog[0].second , streak = 0;
    for(int i = 0; i < mlog.size(); i++){
        if(first_no != mlog[i].second){
            streak++;
            bool appearsAgain = (i + 1 < int(mlog.size()) && mlog[i].second == mlog[i+1].second);
            if(!appearsAgain){
                cout << mlog[i].first;
                break;
            }
            else{
                cout << "Tie";
                break;
            }
        }
        else{
            continue;
        }
    }
    if(streak == 0){
        cout << "Tie";
    }
}

