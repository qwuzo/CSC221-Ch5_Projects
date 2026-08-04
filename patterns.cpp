#include <iostream>

int main(){
    std::cout << "Pattern A\n";
    for (int i = 0; i <= 10; i++){
        for (int j = 0; j <= i; j++){
            std::cout << "+";
        }
        std::cout << std::endl;
    }
    
    std::cout << std::endl;
    
    std::cout << "Pattern B\n";
    for (int i = 10; i >= 1; i--){
        for (int j = 0; j <= i; j++){
            std::cout << "+";
        }
        std::cout << std::endl;
    }
    
    return 0;
}