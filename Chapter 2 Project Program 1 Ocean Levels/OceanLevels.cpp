#include <iostream>
using namespace std;

int main() {
	// Named constanr for the rise rate
	const double RISE_RATE = 1.5;  // milimeters per year

	// Calculate projections for 5, 7, and 10 years
	double rise5Years = RISE_RATE * 5;
	double rise7Years = RISE_RATE * 7;
	double rise10Years = RISE_RATE * 10;

	// Display results with clear labels
	cout << "Ocean Level Rise Projections" << endl;
	cout << "============================" << endl;
	cout << "In 5 yeras: " << rise5Years << "mm" << endl;
	cout << "In 7 years: " << rise7Years << "mm" << endl;
	cout << "In 10 yeras " << rise10Years << "mm" << endl;

	return 0;
}
