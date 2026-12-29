#include<iostream>
 
using namespace std;
 
int main()
{
	string input;
	cin >> input;
	int tt = input.length();
	int i = 0, j = 0;
	int lista[200];
 
	if (tt <= 200)
	{
		while (i < tt)
		{
			if (input[i] == '.')//.
			{
				lista[j] = 0;
				i = i + 1;
				j = j + 1;
			}
			if (input[i] == '-')//-
			{
				if (input[i + 1] == '.')//.
				{
					lista[j] = 1;
					i = i + 2;
					j = j + 1;
				}
			}
			if (input[i] == '-')//-
			{
				if (input[i + 1] == '-')//-
				{
					lista[j] = 2;
					i = i + 2;
					j = j + 1;
				}
			}
		}
		for (int k = 0; k < j; k++)
		{
			cout << lista[k];
		}
	}
}