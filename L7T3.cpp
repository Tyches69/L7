#include<iostream>

using namespace std;

int countEmpty(const int a[], int n) {

	int count{};

    for (int i = 0; i < n; i++) {
        if (a[i] == 0) {
            count++;
        }
    }

    return count;

}

int main() {
	const int n = 5
	
    int places[n];

    for (int i = 0; i < n; i++) {
        cin >> places[i];
        if (places[i] < 0 || places[i] > 100) {
            return 1;
        }
    }

    cout << countEmpty(places, n);

    return 0;
}
