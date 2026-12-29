/*
	[GameDev]author: twscraft[AMM] from UAEH
	Powered by the best: [AI.Eng.]xSaidanMka[AAAI] from ESCOM & CINVESTAV by I.P.N
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0);

    //Pinche Saidan, no te echaste ningun hint, toco usar pilas ptm

	int saidanEchateUnHint; cin >> saidanEchateUnHint;
    vector<int> hints(saidanEchateUnHint);

    for (int i = 0; i < saidanEchateUnHint; i++)
        cin >> hints[i];

    vector<int> resultado(saidanEchateUnHint);
    stack<int> pila;

    for (int i = saidanEchateUnHint - 1; i >= 0; i--) {

        while (!pila.empty() && pila.top() <= hints[i])
            pila.pop();

        if (pila.empty())
            resultado[i] = -1;

		else//El iesimo valor mas cercano a la derecha que es mayor al val actual
            resultado[i] = pila.top();

        pila.push(hints[i]);
    }
    
    for (int i = 0; i < saidanEchateUnHint; i++)
        cout << resultado[i] << (i == saidanEchateUnHint - 1 ? "" : " ");

    cout << "\n";

    return 0;
}