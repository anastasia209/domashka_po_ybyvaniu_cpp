
#include <Windows.h>
#include <iostream>

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	int a, b, c, min, mid, max;
	std::cout << "Введите первое число: ";  std::cin >> a; 
	std::cout << "Введите второе число: ";  std::cin >> b;
	std::cout << "Введите третье число: ";  std::cin >> c;

	min = (a <= b && a <= c) ? a : (b <= c ? b : c);
	max = (a >= b && a >= c) ? a : (b >= c ? b : c);
	mid = (a + b + c) - (min + max);

	std::cout << min << " " << mid << " " << max << std::endl;

	return 0;
}
