#include <iostream>
#include <thread>
#include <string>

using namespace std;

int const SIZE = 100000000;

int global_array[SIZE];

void import_value(fstream a) {
  a.open("array");
  int b;
  while (!a.end()) {
    
  }
}

int main() {
  // Import a array of nums
  // Divide it into # of thread (specified by the user)
  // Assign each subsections to each threads
  // Sort each subsection
  // Merge the sorted subsection by using Merge function
  // Display the result using echo (or potentially output it into a file)
}


