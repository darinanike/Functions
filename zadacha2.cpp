#include <iostream>

bool isUpper(char symbol)
{
	return(symbol >= 'A' && symbol <= 'Z');
}

bool isLower(char symbol)
{
	return(symbol >= 'a' && symbol <= 'z');
}

int main()
{
    char symbol;

	std::cin >> symbol;
	std::cout << std::boolalpha << isUpper(symbol);
}