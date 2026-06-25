#include <iostream>

using namespace std;

int main(){
    int n, m;
    cin >> n;
    m = n / 3;
    if(n >= 3) cout << (3 + m * 3) * m / 2;
    else cout << 0;

    return 0;
}