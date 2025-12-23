// сортировать входную строку из чисел, разделённых пробелами, найти максимум и вывести диапазон
#include <iostream>
#include <string>
#include <sstream>
#include <vector>
#include <algorithm>
int main(){
    std::string s;
    std::getline(std::cin, s);
    std::istringstream iss(s);
    std::vector<int> v;
    int n;
    while (iss >> n) v.push_back(n);
    std::sort(v.begin(), v.end());
    int max = v.back();
    int min = v.front();
    std::cout << "Max: " << max << "\nRange: " << min << " - " << max << std::endl;
    return 0;
}