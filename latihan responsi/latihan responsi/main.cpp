#include <iostream>
using namespace std;

int main() {
	int a[10];

	// Input 10 angka
	cout << "Masukan angka 10 angka berbeda:\n";
	for (int i = 0; i < 10; i++) {
		cin >> a[i];
	}

	// Proses penukaran sesuai aturan
	for (int i = 0; i < 5; i++) {
		if (a[i] > 5) {
			for (int j = 5; j < 10; j++) {
				if (a[j] <= 5) {
					int temp = a[i];
					a[i] = a[j];
					a[j] = temp;
					break;
				}
			}
		}
	}

	// Sorting 5 elemen pertama (<=5)
	for (int i = 0; i < 4; i++) {
		for (int j = i + 1; j < 5; j++) {
			if (a[i] > a[j]) {
				int temp = a[i];
				a[i] = a[j];
				a[j] = temp;
			}
		}
	}

	// Sorting 5 elemen terakhir (>5)
	for (int i = 5; i < 9; i++) {
		for (int j = i + 1; j < 10; j++) {
			if (a[i] > a[j]) {
				int temp = a[i];
				a[i] = a[j];
				a[j] = temp;
			}
		}
	}

	//Output hasil
	cout << "Hasil sorting:\n";
	for (int i = 0; i < 10; i++) {
		cout << a[i] << " ";
	}

	return 0;
}