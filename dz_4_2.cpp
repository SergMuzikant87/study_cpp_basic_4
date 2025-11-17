#include <iostream>
#include <string>
#include <clocale>

int main(int argc, char * argv [])
{
    setlocale(LC_ALL, "Russian");

    int value = 0;
    int summ_of_digits = 0;
    
    std::cout << "Введите целое число : ";
    std::cin >> value;

    if(value < 0) value = 0 - value;

    while(value)
    {
        summ_of_digits += value % 10;
        value /= 10;
    }

    std::cout << "Сумма цифр числа равна " << summ_of_digits << "\n";

    return 0;
}
