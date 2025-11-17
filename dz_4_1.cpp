#include <iostream>
#include <string>
#include <clocale>

int main(int argc, char * argv [])
{
    setlocale(LC_ALL, "Russian");

    int value = 0;
    int summ_of_values = 0;
    do
    {
        std::cout << "Введите целое число или 0 для выхода из программы : ";
        std::cin >> value;
        summ_of_values += value;

    }while(value);

    std::cout << "Сумма введённых чисел равна " << summ_of_values << "\n";

    return 0;
}
