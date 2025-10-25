#include <iostream>
using namespace std;
int main() {


	setlocale(0, "ru");
	char operation;
	float num1, num2, result;

	cout << "Введите 1 число: " ;
	std::cin >> num1;
	cout <<endl;

	cout << "Введите 2 число: ";
	cin >> num2;
	cout << endl;

	cout << "Введите операцию: ";
	cin >> operation;
	if (operation == '+') {
		 result = num1 + num2;
		 cout << "Результат: " << num1 << ' ' << operation << ' ' << num2 << ' ' << '=' << ' ' << result;
		return 0;
	}


	if (operation == '-') {
		 result = num1 - num2;
		 cout << "Результат: " << num1 << ' ' << operation << ' ' << num2 << ' ' << '=' << ' ' << result;
		return 0;
	}
	

	if (operation == '*') {
		 result = num1 * num2;
		 cout << "Результат: " << num1 << ' ' << operation << ' ' << num2 << ' ' << '=' << ' ' << result;
	}
	

	if (operation == '/') {
		 result = num1 / num2;
		if (num2 == 0) {
			cout << "\x1b[31mДелить на 0 запрещено!\x1b[0m";
			return 0;
		}
		cout << "Результат: " << num1 << ' ' << operation << ' ' << num2 << ' ' << '=' << ' ' << result;
	}


	if (operation == '%') {
		 result = (int)num1 % (int)num2;
		 cout << "Результат: " << num1 << ' ' << operation << ' ' << num2 << ' ' << '=' << ' ' << result;
	}



}
