#include <bits/stdc++.h>
using namespace std;
#define setIO(name) freopen(name ".in", "r", stdin); freopen(name ".out", "w", stdout);
using ll = long long;
struct rect{
    int x1 , x2 , y1 , y2;
    void read(){cin >> x1 >> y1 >> x2 >> y2;}
    int area(){return abs(x1 - x2) * abs(y1 - y2);}

};

int intersect(rect b , rect t){
    int xOverlap = max(0 ,min(b.x2 , t.x2) - max(b.x1 , t.x1));
    int yOverlap = max(0 ,min(b.y2, t.y2) - max(b.y1 , t.y1));
    return xOverlap * yOverlap;
}

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
    setIO("billboard");
    rect b1 , b2 , t;

    b1.read();
    b2.read();
    t.read();

    cout << (b1.area() + b2.area()) - (intersect(b1 , t) + intersect(b2,t)); 
}
