#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main(){
    double c;
    cin >> c;
    double f = c * 9 / 5 + 32;
    cout << fixed << setprecision(1) << round(f * 10) / 10.0;
    return 0;
}