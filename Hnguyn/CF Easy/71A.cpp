#include <bits/stdc++.h>

using namespace std;



int main (){
    int n; cin >> n;
    while (n--){
        string a; cin >> a;
        int len = a.length();
        if (len > 10){
            int mid = len - 2;
            cout << a[0] << mid << a[len-1] << endl;
        }
        else{
            cout << a << endl;
        }

        
    }
}
//Meomeoo