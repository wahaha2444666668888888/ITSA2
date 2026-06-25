#include <iostream>

using namespace std;

void myswap(int &a, int &b){
    int temp = b;
    b = a;
    a = temp;
}

int main(){
    int n;
    cin >> n;
    for(int i = 0; i < n; i++){
        int a, b, c;
        cin >> a >> b >> c;
        if(b > a) myswap(a, b);
        if(c > a) myswap(a, c);
        if(c > b) myswap(b, c);

        if(c >= 60) cout << 'P' << endl;
        else if(b >= 60 && (a + b + c >= 220)) cout << 'P' << endl;
        else if(b >= 60) cout << 'M' << endl;
        else if(a >= 80) cout << 'M' << endl;
        else cout << 'F' << endl;
    }
    return 0;
}