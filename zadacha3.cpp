#include <iostream>

int calculator(int a, int b, char operation)
{
	switch (operation)
	{
	case '+':
		return a + b;
	case '-':
		return a - b;
	case '*':
		return a * b;
	case '/':
		return a / b;
	default:
		std::cout << "Invalid operation!";
		return -1;
	}
}

int main()
{
	int a;
	int b;
	char operation;

	std::cout << "Enter two number: ";
	std::cin >> a >> b;
	std::cout << '\n' << "Enter an operation: ";
	std::cin >> operation;
	std::cout << '\n' << "Result: " << calculator(a, b, operation);
}