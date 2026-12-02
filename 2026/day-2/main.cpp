#include <iostream>
#include <string>
#include <fstream>
#include <unordered_map>

void part1() {
  std::string pattern = "roygbv";

  std::fstream file("./input.txt");
  std::string program = "";
  std::getline(file, program);
  file.close();

  int pos = 1;

  for(auto &inst: program) {
      pos++;
    while(inst != pattern[pos % 6]) {
      pos++;
    }
  }

  std::cout << "PART 1: " << pos;
}

// This is so messy
void part2() {
  std::string pattern = "roygbv";

  std::fstream file("./input.txt");
  std::string program = "";
  std::getline(file, program);
  file.close();

  std::unordered_map<char, int> instructions{{' ', 0}};
  for(auto &inst: program)
    instructions[inst]++;

  int pos = 1;

  auto calc_dist = [pos, pattern, &instructions] {
    int m_pos = pos + 5;
    int counter = 0;
    char waypoint = pattern[m_pos % 6];
    while(instructions[waypoint] == 0) {
      waypoint = pattern[m_pos-- % 6];
      counter++;

      if(counter >= 7)
        return 'X';
    }
      instructions[waypoint]--;
    return waypoint;
  };

  char p = ' ';
  while((p = calc_dist()) != 'X') {
      pos++;
    while(p != pattern[pos % 6]) {
      pos++;
    }
  }

  std::cout << "PART 2: " << pos;
}

int main() {
  part1();
  part2();
}
