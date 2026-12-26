#include <iostream>

int main(){
    
    int voltage = 10;        // Integer
    float temp = 26.5;       // Decimal
    char device = 'A';       // Single Character
    bool status = true;      // Boolean Value
    double current = 0.332;  // Higher Precision Decimal
    
    std::cout << "Voltage: " << voltage << std::endl;  
    std::cout << "Temperature: " << temp << std::endl;  
    std::cout << "Device ID: "<< device <<std::endl;
    std::cout << "Status: " << status << std::endl;
    std::cout << "Current: "<< current << std::endl;
    
    return 0;
}