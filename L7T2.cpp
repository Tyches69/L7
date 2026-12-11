#include<iostream>

using namespace std;

int main() {
	int a[2][3];

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            cin >> a[i][j];
            if (a[i][j] < 0 || a[i][j] > 100) {
                return 1;
            }
        }
    }

    for (int j = 0; j < 3; j++) {
        int sum = 0;
        for (int i = 0; i < 2; i++) {
            sum += a[i][j];
        }
        cout << j + 1 << ": " << sum << endl;
    }

	return 0;
}