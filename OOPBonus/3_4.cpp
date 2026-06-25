#include <iostream>

using namespace std;

int main(){
    int x1, y1, x2, y2;
    cin >> x1 >> y1 >> x2 >> y2;
    int total = (x2 - x1) * 60 + y2 - y1;
    if(total < 120) cout << total / 30 * 30;
    else if(total < 240) cout <<  120 + (total - 120) / 30 * 40;
    else cout << 280 + (total - 240) / 30 * 60;

    return 0;
}