#include <iostream>

float average(float a, float b, float c)
{
	return (a + b + c) / 3.0;
}

int main()
{
	int a, b, c;
	std::cin >> a >> b >> c;
	std::cout << average(a, b, c);
}