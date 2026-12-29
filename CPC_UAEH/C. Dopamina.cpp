#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    int numCases, gatos = 0; cin >> numCases;
    for(int i = 0; i < 7; i++) {
        int aux; cin >> aux;
        gatos += aux; 
    }
    if(numCases-gatos == 0){
        cout << 0 << "\n";
        return 0;
    }
    int suma = 0, difer = 0;
    for (int i = 1;true; i++)
    {
        suma = gatos * i;
        if(numCases > suma){
            difer = numCases - suma;
        }
        else{
            break;
        }
    }
    cout << difer << "\n";
    return 0;
}