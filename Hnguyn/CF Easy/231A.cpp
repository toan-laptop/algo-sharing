#include <bits/stdc++.h>

using namespace std;



int main (){
    int n; cin >> n;
    int cnt = 0;
    while (n--){
        int first;
        int sec, third;
        cin >> first >> sec >> third;

        if (first + sec + third > 1){
            cnt ++;
        }
    }
    cout << cnt << endl;
}
//Meomeoo