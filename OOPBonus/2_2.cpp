#include <iostream>
#include <iomanip>

using namespace std;

int main(){
    int x;
    cin >> x;
    double y = 1.6 * x;
    cout << fixed << setprecision(1) << y;

    return 0;
}