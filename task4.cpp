#include <iostream>
#include <string>
using namespace std;

int main() {
	int number = 12345;
	string text = to_string(number);

	cout << "Number: " << number <<endl;
	cout << "As text: \"" << text << "\"" << endl;

	return 0;
 }
