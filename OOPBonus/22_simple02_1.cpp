#include <iostream>
#include <iomanip>

using namespace std;

int main(){
    int x, y;
    cin >> x >> y;
    cout << "Triangle area:" << fixed << setprecision(1) << x * y / 2.0;
    return 0;
}