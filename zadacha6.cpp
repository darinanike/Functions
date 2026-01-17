#include <iostream>

int numlength(int number)
{
	int length = 0;

	for (int i = 0; number != 0; i++)
	{
		number /= 10;
		length++;
	}
	
	return length;
}

int pow(int n, int k)
{
	int result = 1;

	for (int i = 0; i < k; i++)
	{
		result *= n;
	}

	return result;
}

int concat(int number1, int number2)
{
	int lenNumber2 = numlength(number2);
	int powOf10 = pow(10, lenNumber2);

	return number1 * powOf10 + number2;
}

int main()
{
	int a, b;

	std::cin >> a >> b;
	std::cout << "result: " << concat(a, b);
}