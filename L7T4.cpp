#include<iostream>

using namespace std;

void occupyPlace(int a[][3], int rows) {
	for (int i = 0; i < 3; i++) {
		for (int j = 0; j < rows; j++) {
			if (a[j][i] != 0) {
				a[j][i] -= 1;
			}
		}
	}

}

int main() {
	const int n{5};

	int a[n][3];

	for (int i = 0; i < 3; i++) {
		for (int j = 0; j < n; j++) {
			cin >> a[j][i];
			if (a[j][i] < 0 || a[j][i] > 100) {
				return 1;
			}
		}
	}

	
	occupyPlace(a, n);


	for (int i = 0; i < 3; i++) {
		for (int j = 0; j < n; j++) {
			cout << a[j][i] << " ";
		}
		cout << "\n";
	}
	return 0;
}