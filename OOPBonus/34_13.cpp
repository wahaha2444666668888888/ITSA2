#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main(){
    double w, h;
    cin >> w >> h;
    h = h / 100;
    double ans = w / (h * h);
    cout << fixed << setprecision(2) << round(ans * 100) / 100.0;
    return 0;
}