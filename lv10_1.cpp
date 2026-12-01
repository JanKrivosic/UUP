// lv10_1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
int main()
{
	int P;
	int K;
	int T;
	int minute=0;
	cin >> P;
	cin >> K ;
	cin >> T;

	while (P < T){
		P = P + K;
		minute++;

	}
	cout << minute << " " << P;

	return 0;




}

