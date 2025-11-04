// Name: Truong Dinh
// Class CECS 325-02
// Project Name Prog 4 – Sorting Contest Thread
// Due Date 11/03/2025
//
// I certify that this program is my own original work. I did not copy any part of this program from
// any other source. I further certify that I typed each and every line of code in this program
#include <iostream>
#include <fstream>
#include <cstdlib>
#include <string>

void generate(int count, int min, int max) {
    if (count <= 0 || min >= max) {
        throw "Invalid arguments";
    }
    std::ofstream file;
    file.open("numbers.dat", std::ios::out | std::ios::trunc);
    for (int i = 0; i < count; i++) {
        file << rand() % (max - min + 1) + min << std::endl;
    }
    file.close();
}

int main(int argc, char *argv[]) {
    if (argc != 4) {
        std::cout << "Incorrect number of parameter, must be <count><min><max>";
        return 1;
    }
    try {
    generate(atoi(argv[1]), atoi(argv[2]), atoi(argv[3]));
    } catch (std::string * err) {
        std::cout << err;
    }
    return 0;
}