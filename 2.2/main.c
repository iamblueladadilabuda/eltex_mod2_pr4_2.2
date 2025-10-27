// main.c
#include <stdio.h>
#include "Calculator.h"

void Menu()
{
	int func = 0;
	float arg_1 = 0, arg_2 = 0;

	// Ввод действия
	printf("\nВведите номер действия: ");
	scanf_s("%d", &func);
	if (func == 7) exit(0); // Выход

	if (func == 1) // Примеры для функции с переменным количеством параметров
	{
		printf("Количество складываемых чисел: 2\n");
		printf("Числа: 2, 3.5 \n");
		printf("Ответ: %d\n", Addition(2, 2, 3));

		printf("Количество складываемых чисел: 3\n");
		printf("Числа: 2, 3, 1 \n");
		printf("Ответ: %d\n", Addition(3, 2, 3, 1));

		printf("Количество складываемых чисел: 5\n");
		printf("Числа: 21, 1, 10, 4, 57 \n");
		printf("Ответ: %d\n", Addition(2, 21, 1, 10, 4, 57));

		return;
	}
	else
	{
		// Ввод аргументов
		printf("Введите первый аргумент: ");
		scanf_s("%f", &arg_1);
		printf("Введите второй аргумент: ");
		scanf_s("%f", &arg_2);
	}

	switch(func)
	{
	case 2:
		// Вычитание
		printf("Ответ: %.2f\n", Subtraction(arg_1, arg_2));
		break;

	case 3:
		// Умножение
		printf("Ответ: %.2f\n", Multiplication(arg_1, arg_2));
		break;

	case 4:
		// Деление
		printf("Ответ: %.2f\n", Division(arg_1, arg_2));
		break;

	case 5:
		// Максимум
		printf("Ответ: %.2f\n", Max(arg_1, arg_2));
		break;

	case 6:
		// Минимум
		printf("Ответ: %.2f\n", Min(arg_1, arg_2));
		break;

	default:
		// Некорректный ввод
		printf("Некорректный ввод!\n");
		break;
	}
}

int main()
{
	printf("Задание 2.2: калькулятор");
	printf("Доступные действия:\n1 - сложение\n2 - вычитание\n3 - умножение\n4 - деление\n5 - max\n6 - min\n7 - выход\n");

	while (1)
	{
		Menu();
	}
}