#include<iostream>

using namespace std;

int main() {


	int a[5];

	for (int i = 0; i < 5; i++) {

		cin >> a[i];

		if (a[i] > 100 || a[i] < 0) {
			return 1;
		}
	}

	int max = a[0];
	int min = a[0];

	for (int i = 1; i < 5; i++) {
		if (max < a[i]) {
			max = a[i];
		}

		if (min > a[i]) {
			min = a[i];
		}
	}

	cout << min << "\n";

	cout << max;

	return 0;
}