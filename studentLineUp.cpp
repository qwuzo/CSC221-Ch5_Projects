#include <iostream>
#include <fstream>
#include <string>

int main(){
    std::ifstream infile("LineUp.txt");
    
    std::string words[100];
    int n = 0;
    
    while (infile >> words[n]){
        n++;
    }
    
    infile.close();
    
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n - i - 1; j++){
            if (words[j] > words[j+1]){
                std::string temp = words[j];
                words[j] = words[j + 1];
                words[j + 1] = temp;
            }
        }
    }
    
    for (int i = 0; i < n; i++){
        std::cout << words[i] << std::endl;
    }
}