#include <algorithm>
#include <fstream>
#include <iostream>
#include <unordered_map>
#include <vector>

long long ans(std::string input) {
  std::string str;
  std::unordered_map<int, int> nums;

  std::ifstream istrm(input);

  while (std::getline(istrm, str)) {
    int num = std::stoi(str);
    (nums.count(num)) ? nums[num] += 1 : nums[num] = 1;
  }

  std::vector<int> largest;

  for (int i{}; i < 3; ++i) {
    auto pr = std::max_element(
        nums.begin(), nums.end(),
        [](const std::pair<int, int>& p1, const std::pair<int, int>& p2) {
          return p1.second > p2.second;
        });
    largest.push_back((*pr).first);
    nums.erase(pr);
  }

  long long total{};
  for (auto n : largest) {
    (total) ? total *= n : total = n;
  }
  std::cout << total << "\n";
  return total;
}

int main() {
  int test = ans("./tests/test01.txt");
  int count = ans("./inputs/input01.txt");

  return 0;
}
