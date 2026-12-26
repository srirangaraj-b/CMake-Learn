#include <iostream>

int main()
{
    int a;
    int b;
    
    std::cout << "Enter the Value of the First Number" << std::endl;
    std::cin >> a;
    std::cout << "Enter the value of the Second Number" << std::endl;
    std::cin >> b;
    
    if(a > b)
    {
        std::cout << "The First Number is Greater";
    }
    else if(a < b)
    {
        std::cout << "The Second Number is Greater";
    }
    else{
        std::cout << "Both Number are Equal";
    }
    
    return 0;
}