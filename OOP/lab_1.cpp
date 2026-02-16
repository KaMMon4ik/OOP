#define _USE_MATH_DEFINES

#include <iostream>
#include <cmath>

void task_1() {

    double a, b;
    std::cout << "Введите число a: ";
    std::cin >> a;
    std::cout << "Введите число b: ";
    std::cin >> b;

    double result = (17.8*a+pow(cos(13.2*pow(b, 2)+2.4*b+3.7), 2)) / sqrtf(M_E+(13.7-sin(pow(a, 2)+b))/(-17.478*a+13.2*b));

    std::cout << "Результат: " << result;

}

long double task_2_pow(long double value, int power) {
    long double result = 1;
    for (int i=0; i<power; ++i) result*=value;
    return result;
}

long long task_2_factorial(int n) {
    if (n==0 ||n==1) return 1;
    return n * task_2_factorial(n-1);
}

void task_2() {

    const float epselent = 0.001;
    long double last = 0, previous = 0, next = 0, sum = 0;

    double x;
    std::cout << "Введите число x: ";
    std::cin >> x;

    next = x;

    for (int n=1; fabs(next-last)>epselent; ++n) {
        last = previous;
        previous = next;
        next = task_2_pow(-1, n-1)*(task_2_pow(x, 2*n-1)/task_2_factorial(2*n-1));
        sum += next;
    }

    std::cout << "Результат: " << sum;

}

void task_4() {

    double value;
    std::cout << "Введите число: ";
    std::cin >> value;

    if (value<0) std::cout << "Число со знаком -";
    else std::cout << "Число со знаком +";

}

void main() {

    setlocale(LC_ALL, "");

    //task_1();
    //task_2();
    task_4();

}