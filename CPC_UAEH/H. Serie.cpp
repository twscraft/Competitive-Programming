#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    int nums[10]={512,256,128,64,32,16,8,4,2,1};
    string circ; cin >> circ;
    int out = 0;
    for (int i = 0; i < 10; i++)
    {
        if(circ[i] == '1')
            out += nums[i];
    }
    cout << out <<"\n";
}