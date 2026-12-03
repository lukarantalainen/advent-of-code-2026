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

int main() {
  ans("./test02.txt");
  ans("./input02.txt");

  return 0;
}
