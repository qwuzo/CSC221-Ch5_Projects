#include <iostream>
#include <fstream>
#include <string>

int main() {
	std::string filename;
	std::string townName;
	int population;
	int year = 1900;
	const int interval = 20;

	std::cout << "Enter the name of the data file: ";
	std::cin >> filename;

	std::cout << "Enter the name of the town: ";
	std::cin.ignore();
	getline(std::cin, townName);

	std::ifstream inputFile(filename);

	if(!inputFile) {
		std::cout << "Error: Unable to open file." << std::endl;
		return 1;
	}

	std::cout << std::endl;
	std::cout << townName << " Population Growth" << std::endl;
	std::cout << "(each * represents 1,000 people)" << std::endl;
	std::cout << std::endl;

	while(inputFile >> population) {
		std::cout << year << " ";

		for(int i = 0; i < (population / 1000); i++) {
			std::cout << "*";
		}

		std::cout << std::endl;

		year += interval;
	}

	inputFile.close();

	return 0;
}