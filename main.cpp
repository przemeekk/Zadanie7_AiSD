#include <cassert>
#include <iostream>
#include <stack>
#include <string>
#include <vector>

int rpn(const std::vector<std::string>& input) {
    std::stack<int> s;
    for (const auto& word : input) {
        if (word == "+" || word == "-" || word == "*" || word == "/") {
            assert(s.size() >= 2);
            int a = s.top();
            s.pop();
            int b = s.top();
            s.pop();
            if (word == "+") {
                s.push(b + a);
            } else if (word == "-") {
                s.push(b - a);
            } else if (word == "*") {
                s.push(b * a);
            } else {
                assert(a != 0);
                s.push(b / a);
            }
        } else {
            s.push(std::stoi(word));
        }
    }
    assert(s.size() == 1);
    return s.top();
}

int main() {
    assert(rpn({ "-6", "+2", "/" }) == -3);
    assert(rpn({ "2", "3", "+", "6", "*" }) == 30);
    assert(rpn({ "6", "2", "/" }) == 3);
    assert(rpn({ "+4", "-2", "-" }) == 6);
    assert(rpn({ "42" }) == 42);
    assert(rpn({ "5", "1", "2", "+", "4", "*", "+", "3", "-" }) == 14);
    assert(rpn({ "10", "3", "-", "2", "*" }) == 14);
    assert(rpn({ "-8", "-2", "*" }) == 16);

    std::cout << "Wszystkie testy zakonczone sukcesem!\n";
    return 0;
}
