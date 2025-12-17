#include <iostream>
using namespace std;
int main() {
	int p = 6;

	for (int t = 0; t < p; t++) {
		for (int m = 0; m < p - t; m++) {
			cout << " ";
		}
		int	val = 0;
		for (int v = 0; v <= t; v++) {
			char huruf = 'l' + (val - 0);
			cout << huruf << " ";
			
			
			
			
			
			
			
			val = val * (t - v) / (v + 1);
		}

		cout << endl;
	}
}