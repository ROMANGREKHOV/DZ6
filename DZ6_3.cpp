#include <iostream>

int fib(int value);

int main()	
{
	int value;
	std::cout << "Введите число: ";
	std::cin >> value;

	std::cout << "Числа Фибоначчи: ";
	std::cout << fib(5) << std::endl;
	std::cout << fib(4) << std::endl;
	std::cout << fib(3);
	//for (int i = 0; i < value; i++) {
	//	std::cout << fib(i) << " ";
	//}

	return EXIT_SUCCESS;
}

int fib(int value)
{
	if (value == 0) {
		return 0;
	}
	else if (value == 1) {
		return 1;
	}
	else {
		return fib(value - 1) + fib(value - 2);
	}
}