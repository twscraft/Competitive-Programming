/*
	[GameDev]author: twscraft[AMM] from UAEH
	Powered by the best: [AI Eng.]xSaidanMka[AAAI] from ESCOM & CINVESTAV by IPN
*/
#include <bits/stdc++.h>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false); cin.tie(0);

	long long nums = 0; cin >> nums;
	vector<long long> arr(nums);
	for (long long i = 0; i < nums; i++)
		cin >> arr[i];

	sort(arr.begin(), arr.end());

	vector<long long> pref(nums, 0);

	for (long long i = 1; i < nums; i++)
		pref[i] = pref[i - 1] + (arr[i] - arr[i - 1]);

	long long numsViaj = 0; cin >> numsViaj;

	while (numsViaj--) {
		long long viaje; cin >> viaje;
		long long disTot = pref[nums - 1];

		long long distMin = viaje - arr[0];
		long long distMax = arr[nums - 1] - viaje;

		long long out = disTot + min(distMin, distMax);

		cout << out << "\n";
	}
	return 0;
}