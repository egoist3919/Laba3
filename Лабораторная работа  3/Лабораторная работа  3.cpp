
// Лабораторная работа  3.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <string>
int main()
{	
	setlocale(LC_ALL, "Russian");
	int x, quantity, first, d1, mi = 2000000000,nu, max1 = 0;
	std::cout << "Введите кол-во чисел в последовательности" << std::endl;
	std::cin >> quantity;
	std::cout << "Введите число" << std::endl;
	std::cin >> first;
	for (int i = 1, d = 0; i <= quantity; ++i) {
		std::cout << "Введите число" << std::endl;
		std::cin >> x;
		if (x > first) {
			d += x;
			d1 = d;
			if (mi > x) {
				mi = x;
				nu = i;
			}
			if (max1 < x) {
			
				max1 = x;
			}
		}
	}
	std::cout << "сумма всех чисел последовательность" << d1 << std::endl;
	std::cout <<"мин число " << mi << " номер в последовательности " << nu << std::endl;
	std::cout << "сумма максимального числа и минимального = " << mi + max1 << std::endl;

	//std::cout << d << std::endl;
}

