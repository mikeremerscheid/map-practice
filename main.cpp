#include <iostream>
#include <unordered_map>
#include <string>

void printMap(std::unordered_map<std::string, int> counts) {
    for (const auto& [key, value] : counts) {
        std::cout << key << ": " << value << std::endl;
    }
}
int main() {
    std::unordered_map<std::string, int> counts = {
        {"bacon", 2},
        {"eggs", 3},
        {"toast", 1},
        {"coffee", 4},
        {"juice", 2}
    };
    counts.insert({"taco",  3});
    counts.insert({"taco", 4});
    counts["lettuce"] = 9;
    printMap(counts);

    std::string term = "coffee";
    if (counts.find(term) != counts.end()) {
        std::cout << "There is " << term << "." << std::endl;
    } else {
        std::cout << "There is no " << term << "!" << std::endl;
    }
}