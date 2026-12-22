#include<fstream>
#include<iostream>
#include<string>

int main(int argc, char* argv[]) {
	if (argc < 2) {
		std::cout << "Give a file name\n";
		return 0;
	}
	std::ifstream file(argv[1]);
	if (!file) {
		std::cout << "Cannot open file\n";
		return 1;
	}
	std::string words;
	int count = 0;
	while (file >> words) {
		count++;
	}
	std::cout << "Word count: " << count;
	return 0;
}