#include <iostream>
#include <string>

int main () {

    std::cout << "Hello CSS 342!\n";

    std::string s = "word";

    for (int i = 0; i < s.length(); i++) {
        std::cout << s[i];
    }

    std::cout << std::endl;

    return 0;
}