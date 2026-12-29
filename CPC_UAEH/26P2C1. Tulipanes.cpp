/*
	[GameDev]author: twscraft[AMM] from UAEH
	Powered by the best: [AI.Eng.]xSaidanMka[AAAI] from ESCOM & CINVESTAV by I.P.N
*/

#include <bits/stdc++.h>
using namespace std;
#define all(x) (x).begin(), (x).end()

int main(){
    ios_base::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    int nFil,mCol; cin >> nFil >> mCol;
    vector <int> filCol(mCol);
    while (nFil--)
    {
        for (int columna = 0; columna < mCol; columna++)
        {
            char aux; cin >> aux;
            if(aux == 'T')
                filCol[columna]++;
        }
    }
    /* salida 2 */ int valCol = *max_element(filCol.begin(), filCol.end());
    int columnN = 0;
    for (int i = 0; i < mCol; i++) {
        if (filCol[i] == valCol) {
            columnN = i + 1;
            break;
        }
    }
    if (valCol > 0)
        cout << columnN << " " << valCol << "\n";
    else
        cout << "Bro...\n";
    return 0;
}