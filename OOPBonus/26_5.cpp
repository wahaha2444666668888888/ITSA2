#include <iostream>

using namespace std;

int main(){
    int a, b;
    cin >> a >> b;
    cout << a << '+' << b << '=' << a + b << endl;
    cout << a << '*' << b << '=' << a * b << endl;
    cout << a << '-' << b << '=' << a - b << endl;
    if(a > 0) cout << a << '/' << b << '=' << a / b << "..." << a % b << endl;
    else{
        int n = a, m, num = 0;
        if(b > 0){
            num--;
            m = -b;
            while(n < m) {
                m -= b;
                num--;
            }
        }
        else{
            num++;
            m = b;
            while(n < m) {
                m += b;
                num++;
            }
        }
        n -= m;
        cout << a << '/' << b << '=' << num << "..." << n << endl;
    }
    return 0;
}