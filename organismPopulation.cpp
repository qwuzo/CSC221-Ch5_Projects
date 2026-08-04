#include <iostream>

int main(){
    double population;
    int days;
    double avePercentage;
    
    do{
        std::cout << "Enter the Starting Population of the Organism: ";
        std::cin >> population;
    } while (population < 2);
    
    do {
        std::cout << "Enter the Average Daily Population Increase (Percentage): ";
        std::cin >> avePercentage;
    } while (avePercentage < 0);
    
    do {
        std::cout << "Enter the Number of Days:";
        std::cin >> days;
    } while (days < 1);
    
    for (int i = 0; i <= days; i++){
        population *= (1+ avePercentage/100.0);
        std::cout << "The population size for day " << i << " is " << population << std::endl;
    }
    
    return 0;
}