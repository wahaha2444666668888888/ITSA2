#include <iostream>

using namespace std;

int main(){
    int x, y;
    cin >> x >> y;
    if(x * x +  y * y  <= 10000) cout << "inside";
    else cout << "outside";

    return 0;
}