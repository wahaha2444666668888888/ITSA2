#include <iostream>
#include <string>

using namespace std;

int main(){
    char temp;
    int n, a, b, c;
    cin >> n >> temp >> a >> temp >> b >> temp >> c;
    if(15 * a + 20 * b + 30 * c > n) cout << 0;
    else{
        int money = n - (15 * a + 20 * b + 30 * c);
        a = money / 50;
        money %= 50;
        b = money / 5;
        money %= 5;
        cout << money << ',' << b << ',' << a;

    }
    return 0;
}