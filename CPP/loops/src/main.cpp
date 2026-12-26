#include <iostream>

int main()
{
    for (int i = 0; i < 5; i++)
    {
        std::cout << "Hello World " << i << std::endl;
    }
    int j = 5;
    
    while(j > 0)
    {
        std::cout << "Hello World " << j << std::endl;
        j--;
    }
    
    return 0;
}