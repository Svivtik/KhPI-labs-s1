// подставить правильные окончание взависимости от количества (грибов)
#include <iostream>
int main(){
    std::setlocale(LC_ALL, "en_US.UTF-8");
    int n;
    std::cin >> n;
    std::string res;
    if (n % 10 == 1 && n % 100 != 11) res = "гриб";
    else if (n % 10 >= 2 && n % 10 <= 4 && (n % 100 < 10 || n % 100 >= 20)) res = "гриба";
    else res = "грибов";
    std::cout << n << " " << res << std::endl;
    return 0;
}