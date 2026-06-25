#include <iostream>

using namespace std;

int main(){
    int x;
    bool negative;
    cin >> x;
    if(x < 0) negative = true;
    else negative = false;

    int ans[8];
    if(negative){
        ans[0] = 1;
        x = -x;
    }
    else ans[0] = 0;
    
    for(int i = 7; i > 0; i--){
        ans[i] = x % 2;
        x /= 2;
    }

    bool change = false;
    if(negative){
        for(int i = 7; i > 0; i--){
            if(change){
                if(ans[i] == 0) ans[i] = 1;
                else ans[i] = 0;
            }
            else if(ans[i] == 1) change = true;
        }
    }

    for(int i = 0; i < 8; i++) cout << ans[i];

    return 0;
}