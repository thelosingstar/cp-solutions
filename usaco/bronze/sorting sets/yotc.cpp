#include <bits/stdc++.h>
using namespace std;

array<string , 12> calendar = {"Ox", "Tiger", "Rabbit", "Dragon", "Snake", "Horse", "Goat",
                             "Monkey", "Rooster", "Dog", "Pig", "Rat"} ;
map<string , int> when_born;

string animal(int year);

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int test = 0;
    string cowA , dummyA , dummyB , time , zodiac , dummyC , dummyD, cowB;
    when_born["Bessie"] = 1000;
    cin >> test;
    for(int i = 0; i < test; i++){
        cin >> cowA >> dummyA >> dummyB >> time >> zodiac >> dummyC >> dummyD >> cowB;
        when_born[cowA] = when_born[cowB];
        
        do{
            if(time == "previous"){
                when_born[cowA]--;
            }
            else{
                when_born[cowA]++;
            }
        }while(animal(when_born[cowA]) != zodiac);
    }
    int diff = abs(when_born["Bessie"] - when_born["Elsie"]);
    cout << diff;
}

string animal(int year){
    int a = 0 , y = 1000;
    while(y < year){
        y++;
        a++;
        if(a == 12) a = 0; 
    }
    while(y > year){
        y--;
        a--;
        if(a == -1) a = 11;
    }
    return calendar[a]; 
}
