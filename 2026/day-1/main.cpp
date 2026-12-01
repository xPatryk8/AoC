#include <iostream>
#include <fstream>
#include <map>
#include <vector>
#include <algorithm>

void part1() {
  std::map<int, int> IDs{{0, 0}};
  std::fstream file("./input.txt");

  int ID;
  while(file >> ID) {
    IDs[ID]++;
  }

  std::vector<std::pair<int, int>> sorted{IDs.begin(), IDs.end()};
  std::sort(sorted.begin(), sorted.end(), [](auto a, auto b) { return a.second > b.second; });

  int result = sorted.at(0).first * sorted.at(1).first * sorted.at(2).first;

  std::cout << "Result part 1: " << result << '\n';

  file.close();
}

void part2() {
  std::map<int, int> IDs{{0, 0}};
  std::fstream file("./input.txt");

  int ID;
  while(file >> ID) {
    IDs[ID]++;
  }

  std::vector<std::pair<int, int>> sorted{IDs.begin(), IDs.end()};
  std::sort(sorted.begin(), sorted.end(), [](auto a, auto b) { return a.second < b.second; });

  // sorted.at(0) is always 0
  int result = sorted.at(1).first * sorted.at(2).first * sorted.at(3).first;

  std::cout << "Result part 2: " << result << '\n';
  file.close();
}

int main() {
  part1();
  part2();
}
