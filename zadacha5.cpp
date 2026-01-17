#include <iostream>

int numLength(int number)
{
	int length = 0;

	for (int i = 0; number != 0; i++)
	{
		number /= 10;
		length++;
	}
	
	return length;
}

int main()
{
	int number;
	std::cin >> number;
	std::cout << numLength(number);
}