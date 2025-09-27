// Lab_04_1.cpp
// < Кулик Дмитро >
// Лабораторна робота № 4.1
// Цикли.
// Варіант 13

#include <iostream>
#include <cmath>

int main() {
	int N;

	std::cout << "N = "; std::cin >> N;

	// While
	{
		double result = 0.0;

		int k = N;
		while (k <= 25) {
			result *= sqrt(1.0 + (double(N) / k));
			k++;
		}

		std::cout << result << std::endl;
	}

	//Do-While
	{
		double result = 0.0;
		int k = N;
		do {
			result *= sqrt(1.0 + (double(N) / k));
			k++;
		} while (k <= 25);

		std::cout << result << std::endl;
	}

	//For - increment
	{
		double result = 0.0;
		for (int k = N; k <= 25; k++) {
			result *= sqrt(1.0 + (double(N) / k));
		}
		std::cout << result << std::endl;
	}

	//For - decrement
	{
		double result = 0.0;
		for (int k = 25; k >= N; k--) {
			result *= sqrt(1.0 + (double(N) / k));
		}
		std::cout << result << std::endl;
	}
}