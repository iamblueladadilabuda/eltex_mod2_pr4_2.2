// Calculator.h
#include <stdarg.h>
#include <math.h>

int Addition(int n, ...); // Сложение с переменным количеством параметров
float Subtraction(float arg_1, float arg_2); // Вычитание
float Multiplication(float arg_1, float arg_2); // Умножение
float Division(float arg_1, float arg_2); // Деление
float Max(float arg_1, float arg_2); // Максимум
float Min(float arg_1, float arg_2); // Минимум