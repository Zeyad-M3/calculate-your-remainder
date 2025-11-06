// #39.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream> // ÇáÉ ÍÓÇÈ ÇáÈÇŞí ÇáßÔíÑ ÇÏİÚ * ÈÇŞí áß * Çæ Úáíß 
using namespace std;
int main()
{
	float totalbill;
	float cashpaid;

	cout << " Enter your bill : ";
	cin >> totalbill;

	cout << "how much your paid? : ";
	cin >> cashpaid;
	
	cout << "Your Remainder " << cashpaid - totalbill;

}

