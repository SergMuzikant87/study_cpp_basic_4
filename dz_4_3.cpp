#include <iostream>
#include <string>

int main(int argc, char * argv [])
{
    int value = 0;
    
    std::cout << "Input value : \n";
    std::cin >> value;

    for(int mult = 1; mult <= 10; mult++)
    {
        std::cout << value << " x " << mult << " = " << (value * mult) << std::endl;
    }

    return 0;
}
