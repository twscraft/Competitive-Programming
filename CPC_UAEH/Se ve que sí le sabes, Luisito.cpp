/*
	[GameDev]author: [B.S.C.S.] twscraft [AMM] from ICBI - UAEH.
	Powered by the best: [AI.Eng.] xSaidanMka [AAAI] from ESCOM & CINVESTAV by IPN.
*/
#include <bits/stdc++.h>
using namespace std;
int main()
{
	ios::sync_with_stdio(false); cin.tie(nullptr);
	int n; cin >> n;
	while (n--)
	{
		int out = 0, cl; cin >> cl;
		while (cl--)
		{
			int min; cin >> min;
			out += min;
		}
		int m, e, s; cin >> m >> e >> s;
		if (out <= s - (m + e)) cout << "Se ve que si le sabes, Luisito." << "\n";
		else cout << "Ya llegaron las pipshash." << "\n";
	}
	return 0;
}
//Is that all you can imagine?