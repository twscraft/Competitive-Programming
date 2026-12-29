/*
	[GameDev]author: twscraft[AMM] from UAEH
	Powered by the best: [AIEng.]xSaidanMka[AAAI] from ESCOM & CINVESTAV by IPN
*/
#include <iostream>
using namespace std;
int main() {
	ios_base::sync_with_stdio(false); cin.tie(nullptr);
	long long num; cin >> num; bool noSeQuePoner = true;
	cout << num << " ";
	if (num == 1)
		noSeQuePoner = false;
	while (noSeQuePoner) {
		if (num % 2 == 0) {
			num /= 2;
			cout << num << " ";
		}
		else {
			num = (num * 3) + 1;
			cout << num << " ";
		}
		if (num == 1)
			noSeQuePoner = false;
	}
}