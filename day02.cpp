#include <fstream>
#include <iostream>
#include <unordered_map>

void ans(std::string path) {
  std::string line;
  std::ifstream istrm(path);

  while (std::getline(istrm, line)) {
    //istrm >> line;
    //               r  o  y  g  b  v
    int dist[6][6] = {{6, 1, 2, 3, 4, 5},   // r
                      {5, 6, 1, 2, 3, 4},   // o
                      {4, 5, 6, 1, 2, 3},   // y
                      {3, 4, 5, 6, 1, 2},   // g
                      {2, 3, 4, 5, 6, 1},   // b
                      {1, 2, 3, 4, 5, 6}};  // v

    std::unordered_map<char, int> chars = {
        {'r', 0}, {'o', 1}, {'y', 2}, {'g', 3}, {'b', 4}, {'v', 5},
    };

    int current = 0;
    long long total{};

    for (int i{}; i < line.length(); ++i) {
      int new_num = chars[line[i]];
      total += dist[current][new_num];

      current = chars[line[i]];
    }

    std::cout << path << ": " << total << "\n";
  }
}

void ans2(std::string path) {
  std::ifstream istrm(path);
  std::string line;
  
  const std::string char_values = "roygbv";
  
  while (std::getline(istrm, line)) {
    int char_counts[] {0, 0, 0, 0, 0, 0};

    std::unordered_map<char, int> chars = {
        {'r', 0}, {'o', 1}, {'y', 2}, {'g', 3}, {'b', 4}, {'v', 5},
    };

    for (int i{}; i < line.length(); ++i) {
      int char_num = chars[line[i]];
      char_counts[char_num] += 1;
    }

    // somehow get the largest possbile distance between each letter group

    for (int i{}; i < 6; ++i) {
      if (char_counts[i]) {

      }
      std::cout << char_values[i] << ": " << char_counts[i] << "\n";
    }
    std::cout << "\n";
  }
}

int main() {
  ans("./tests/test02.txt");
  ans("./inputs/input02.txt");
  ans2("./tests/test02.txt");

  return 0;
}
