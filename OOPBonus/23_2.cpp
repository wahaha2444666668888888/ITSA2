#include <iostream>
#include <iomanip>

using namespace std;

int main(){
    int x, y, z;
    cin >> x >> y >> z;
    cout << "Trapezoid area:" << fixed << setprecision(1) << (x + y) * z / 2.0;
    return 0;
}