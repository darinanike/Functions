#include <iostream>

int pow(int n, int k)
{
	int result = 1;

	for (int i = 0; i < k; i++)
	{
		result *= n;
	}

	return result;
}

int main()
{
	int n;
	int k;

	std::cin >> n >> k;
	std::cout << pow(n, k);
}