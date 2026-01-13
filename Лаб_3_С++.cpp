#include <iostream>
#include <cmath>
#include "Header.h"
using namespace std;

int main() {
	setlocale(LC_ALL, "RU");

	int task = 0;
	do {
		task = menu();
		switch (task) {
		case 1:
			number_one();
			break;
		case 2:
			number_two();
			break;
		case 3:
			number_tree();
			break;
		case 4:
			number_four();
			break;
		case 5:
			number_five();
			break;
		case 6:
			number_six();
			break;
		case 0:
			cout << "Спасибо за работу.";
			break;
		}
	} while (task != 0);

	return 0;
}