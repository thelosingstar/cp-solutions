#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    freopen("tttt.in","r",stdin);
    freopen("tttt.out","w",stdout);
    
    int single = 0 , team = 0; 

    string temp;
    vector<string> board{};
    board.reserve(3);

    for(int i = 0; i < 3; i++){
        cin >> temp;
        board.push_back(temp);
    }

    vector<string> lines = 
    {
        board[0], board[1], board[2],
        string({board[0][0] , board[1][0] , board[2][0]}),
        string({board[0][1] , board[1][1] , board[2][1]}),
        string({board[0][2] , board[1][2] , board[2][2]}),
        string({board[0][0] , board[1][1] , board[2][2]}),
        string({board[0][2] , board[1][1] , board[2][0]})
    };
    for(char c = 'A'; c <= 'Z'; c++){
        for(auto& line : lines){
            if(line == string(3, c)){
                single++;
                break;
            }
        }
    }

    for(char c = 'A'; c <= 'Z'; c++){
        for(char c1 = 'A'; c1 < c; c1++){
            
            for(auto& line : lines){
                int cnt = count(line.begin() , line.end() , c);
                int cnt1 = count(line.begin() , line.end() , c1);

                if(cnt1 + cnt == 3 && cnt1 > 0 && cnt > 0){
                    team++;
                    break;
                }
            }
        }
    }
    cout << single << "\n" << team;
}  
