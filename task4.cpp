#include <iostream>
using namespace std;

void numberToString(int number, char* buffer) {
	int i = 0;
	bool isNegative = false;

	if (number < 0) {
		isNegative = true;
		number = -number;
	}

	do {
		buffer[i++] = number % 10 + '0';
		number /= 10;
	} while (number > 0);

	if (isNegative) {
		buffer[i++] = '-';
	}

	buffer[i] = '\0';

	int start = 0;
	int end = i - 1;
	while (start < end) {
		char temp = buffer[start];
		buffer[start] = buffer[end];
		buffer[end] = temp;
		start++;
		end--;
	}
}

int main() {
	int number;
	cout << "Enter number: ";
	cin >> number;

	char text[20];
	numberToString(number, text);

	cout << "Number: " << number << endl;
	cout << "As string: \"" <<text << "\"" <<endl;

	return 0;
}
