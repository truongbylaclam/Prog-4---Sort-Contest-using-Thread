// Name: Truong Dinh
// Class CECS 325-02
// Project Name Prog 4 – Sorting Thread
// Due Date 11/03/2025
//
// I certify that this program is my own original work. I did not copy any part
// of this program from any other source. I further certify that I typed each
// and every line of code in this program
#include <fstream>
#include <iostream>
#include <string>
#include <vector>
#include <thread>
#include <mutex>


int globalArray;
std::mutex locker;
void bubbleSort(std::vector<int> &a) {
  for (int i = 0; i + 1 < a.size(); ++i) {
    for (int j = 0; j + 1 < a.size() - i; ++j) {
      if (a[j] > a[j + 1]) {
        int temp = a[j];
        a[j] = a[j + 1];
        a[j + 1] = temp;
      }
    }
  }
}

std::vector<int> merge(std::vector<int> a, std::vector<int> b) {
    size_t i = 0; j = 0;
    std::vector<int> res;

    while (i < a.size() && j < b.size()) {
        if (a[i] <= b[j])
            res.push_back(a[i++]);
        else 
            res.push_back(b[j++]);
    }
    while (i < a.size()) {
        res.push_back(a[i++]);
    }
    while (j < b.size())
        res.push_back(b[j++]);
    return res;
}

int main(int argc, char *argv[]) {
  if (argc != 3) {
    std::cout << "Wrong parameter. Must be <input_file> <output_file>\n";
    return 1;
  }

  std::ifstream input(argv[1]);
  if (!input.is_open()) {
    throw std::runtime_error(std::string("Failed to open input file: ") +
                             argv[1]);
  }

  std::vector<int> numbers;
  int num;
  while (input >> num) {
    numbers.push_back(num);
  }
  if (!input.eof() && input.fail()) {
    throw std::runtime_error("Input contains non-integer data or read error.");
  }
  input.close();
  std::vector<std::thread> threadVector;
  int threadNum = atoi(argv[3]);
  for (int i = 0; i < threadNum; i++) {
    // Divide the array into segment 
    // that match the fourth parameter 
    // Then sort it
    threadVector.push_back(std::thread);
    
  }
  // Now mergit 
  bubbleSort(numbers);
  std::ofstream output(argv[2]);
  if (!output.is_open()) {
    throw std::runtime_error(std::string("Failed to open output file: ") +
                             argv[2]);
  }

  for (std::size_t i = 0; i < numbers.size(); ++i) {
    output << numbers[i] << '\n';
  }
  output.close();
  return 0;
}
